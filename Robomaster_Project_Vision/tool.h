#pragma
#include <opencv2/opencv.hpp>
#include <string>

// 工具函数声明
// 文件夹检测与管理
void folder_management(const std::string mode);

// 命令行参数的防御工程确保了 mode 的值只会是已设置好的模式中的一种，后续写判断分支可省略二次防御工程
// 视频模式下命令行参数设置，格式为 [可执行文件] [模式参数或路径参数] [路径参数]
void video_command_set(int argc,
                       char **argv,
                       std::string &read_path,
                       std::string &mode);

// 图片模式下命令行参数设置，格式为 [可执行文件] [模式参数或路径参数] [路径参数]
void image_command_set(int argc,
                       char **argv,
                       std::string &read_path,
                       std::string &mode);

// 视频标注与数据写入 csv ，可调整模式参数
void video_mark(cv::VideoCapture& cap,
                const std::string mode);

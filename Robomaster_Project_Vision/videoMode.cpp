#ifdef _WIN32
#include <windows.h>
#endif

#include <iostream>
#include <string>
#include <filesystem>

#include <opencv2/opencv.hpp>

#include "function.h"
#include "tool.h"

int main(int argc, char **argv)
{
    // 输入输出编码统一,使用utf-8编码
    #ifdef _WIN32    
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    #endif

    // 命令行参数设置
    std::string read_path;
    std::string mode = "0"; // 0 默认为默认模式
    video_command_set(argc, argv, read_path, mode);

    // 文件夹检测与管理
    folder_management(mode);    

    // 视频读取为对象
    cv::VideoCapture cap(read_path);
    if (!cap.isOpened())
    {
        std::cerr << "视频文件读取失败，请检查路径 " << read_path << " 是否正确！" << std::endl;
        return -1;
    }
    
    // 对视频对象进行配置获取，标注和保存
    video_mark(cap, mode);

    // 资源释放
    cap.release();    
    cv::destroyAllWindows();

    // 处理结束
    std::cout << "视频处理完毕，结果已保存至 " + read_path << std::endl;
    return 0;
}
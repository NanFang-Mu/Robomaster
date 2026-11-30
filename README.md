# Robomaster 视觉组任务仓库

## 快速开始
- 1.忽略`docs/`内的运行说明, 那是旧版本的内容还未进行修改, 正确的运行说明将在这里先简单交代, 后面会进一步补充
- 2.请按照 CMake 构建文件进行编译, 编译成功后将产生`videoMode.exe`和`imageMode.exe`两个可执行文件, 分别对应视频处理模式和静态图片处理模式
- 3.运行时, 请确保运行根目录是项目总文件夹`Robomaster_Project_Vision/`, 否则会出错
- 4.支持命令行参数:
	- (1)若不设置任何命令行参数, 可执行文件将以默认模式进行标注, 以默认路径读取文件, 且无法进入调试模式
	- (2)若设置命令行参数, 请按照 " [可执行文件] [模式或路径] [路径] " 的格式进行设置
		- 例如: `./build/videoMode.exe 1 ./own/own_video.avi`, 将执行`videoMode.exe`并以`重投影分析模式`读取并标注自定义路径视频文件`./own/own_video.avi`
		- 例如: `./build/videoMode.exe 2`, 将执行`videoMode.exe`并以`距离分析模式`读取并标注默认路径视频文件`./videos/outpost_video.avi`
		- 例如: `./build/imageMode.exe ./own/own_image.png`, 将执行`imageMode.exe`并以`默认模式`读取并标注自定义路径图片文件`./own/own_image.png`
	- (3)命令行参数可以设置的模式有
		- `0`: 默认模式
		- `1`: 重投影分析模式
		- `2`: 距离分析模式

## 简短说明
- 1.`docs/`还在写，里面有一些未完成的旧内容，请忽略
- 2.算法分析部分正在加工，还没有完全竣工, 后续会更新
- 3.请先按照CMake文件进行编译，后面进一步完善相关指令与"快速开始"
- 4.一些不宜Git管理的大型文件和不同模式下产生的文件将存放于 Releases 中，包含了`默认模式`和`重投影分析模式`下, 用于输入输出的图片、视频文件和 ROI 可疑裁剪图集、CSV逐帧数据文件等

## 更新内容
- 1.对命令行参数的使用方案进行了修改，将路径自定义和处理模式选择进行了整合
- 2.完善了部分问题的文档记录
- 3.对 CMake 文件进行了重写，简化了可执行文件的数量
- 4.新增了视频处理中"距离分析模式"这一调试模式，即"距离估计的独立核对与误差分析", 但还未完全竣工, 功能尚有不全

## 核心功能
- 1.对视频文件中的装甲板进行识别标注, 并支持对"可疑重投影"的二次标注与 ROI 裁剪记录
- 2.对逐帧数据文件将自动进行记录, 并写入 CSV 文件可供查看与分析
- 3.保留了第一阶段工程的静态图片中装甲板的识别标注, 并支持对"可疑重投影"的二次标注与 ROI 裁剪记录

## 目录结构说明
- `Robomaster_Project_Vision/`：项目总文件夹
	- `docs/`：文档（尚未完成，正在完善）
		- `Data_Recode.txt`：数据记录
		- `Issue_Record.txt`：问题记录
		- `Operating_Instructions.txt`：运行说明
		- `Process_Record.txt`：过程记录
	- `videos/`：输入的视频文件，见Releases
        - `outpost_video.avi`：输入视频默认文件名     
	- `images/`：输入的图片文件，见Releases
        - `outpost_frame.png`：输入图默认文件名
	- `output/`：程序运行生成的结果，见Releases
		- `armor_suspicious/`：视频调试模式下保存的可疑ROI裁剪记录
		- `frame_data.csv`：逐帧数据文件
		- `video_result.avi`：视频处理结果
		- `image_result.png`：图片处理结果
	- `function.h`：头文件，负责声明单帧图像处理所需的函数、结构体、全局变量等
	- `function.cpp`：源代码，负责实现单帧图像处理、标注等核心功能
	- `tool.h`：头文件，负责声明用于辅助的工具函数
	- `tool.cpp`：源代码，负责实现用于辅助的工具函数功能
	- `config.h`：头文件，负责声明和存放固定的参数配置等
	- `videoMode.cpp`：源代码，负责执行视频处理的主流程	
	- `imageMode.cpp`：源代码，负责执行单张图片处理的主流程	
	- `CMakeLists.txt`：CMake构建文件
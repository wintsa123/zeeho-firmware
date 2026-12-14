// 功能：解析启动参数 root：用 strlcpy 把根块设备路径(如 /dev/mmcblk0p2)复制到全局 root_device_name 缓冲 DAT_c07f6068(上限0x40)，返回1。
// 名称：root_dev_setup
// 地址：0xc07debc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
root_dev_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  strlcpy(&DAT_c07f6068,param_1,0x40,param_4,param_4);
  return 1;
}

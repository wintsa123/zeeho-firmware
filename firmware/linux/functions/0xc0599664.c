// 功能：请求超时回调入口，转调 scsi_times_out 处理命令超时。
// 名称：scsi_timeout
// 地址：0xc0599664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_timeout(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = scsi_times_out();
    return uVar1;
  }
  return 2;
}

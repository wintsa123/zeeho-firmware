// 功能：将调用转交给 kfree。
// 名称：scsi_exit_request
// 地址：0xc0598d08
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_exit_request(undefined4 param_1,int param_2)

{
  kfree(*(undefined4 *)(param_2 + 0x174));
  return;
}

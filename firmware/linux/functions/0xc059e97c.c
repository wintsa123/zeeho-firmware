// 功能：通过表中偏移 0x58 处的函数指针转发调用。
// 名称：proc_scsi_show
// 地址：0xc059e97c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_scsi_show(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc059e982. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x48) + 0x4c) + 0x58))();
  return;
}

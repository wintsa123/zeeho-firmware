// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840、FUN_ram_02e6869e，使用字符串 "IPC_Hal_TCON_GET_PWM_Duty "，读写参数对象字段。
// 名称：FUN_ram_02d212cc
// 地址：0x2d212cc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d212cc(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02e34840();
  FUN_ram_02e6869e("IPC_Hal_TCON_GET_PWM_Duty\n");
  (**(code **)(iVar1 + 0x5ac))
            (*(undefined4 *)(param_1 + 8),param_1 + 0xc,param_1 + 0x10,*(code **)(iVar1 + 0x5ac));
  return;
}

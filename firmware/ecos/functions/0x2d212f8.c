// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e34840、FUN_ram_02e6869e，使用字符串 "IPC_Hal_TCON_SET_PWM_Duty "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d212f8
// 地址：0x2d212f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d212f8(int param_1)

{
  int iVar1;
  char local_1a;
  undefined1 local_19;

  iVar1 = FUN_ram_02e34840();
  FUN_ram_02e6869e("IPC_Hal_TCON_SET_PWM_Duty\n");
  (**(code **)(iVar1 + 0x594))
            (*(undefined4 *)(param_1 + 8),&local_1a,&local_19,*(code **)(iVar1 + 0x594));
  (**(code **)(iVar1 + 0x5a8))
            (*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0xc),
             *(undefined4 *)(param_1 + 0x10),*(code **)(iVar1 + 0x5a8));
  if (local_1a == '\0') {
    (**(code **)(iVar1 + 0x590))(*(undefined4 *)(param_1 + 8),1,local_19,*(code **)(iVar1 + 0x590));
  }
  return;
}

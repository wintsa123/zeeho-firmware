// 功能：处理 clear_mcu_update 命令，分配通信缓冲区并处理 MCU 更新标志清理，分配失败时记录 CFCP 错误。
// 名称：FUN_00f3127c
// 地址：0xf3127c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3127c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f1a4a8(0xf3c);
  if (iVar1 == 0) {
    FUN_00f33de8("[CFCP] %s.L%d malloc failed!\n","do_clear_mcu_update",0x113);
    return 0xffffffff;
  }
  FUN_00f311bc();
  *(undefined4 *)(iVar1 + 8) = 6;
  FUN_00f33100(iVar1);
  FUN_00f32724(iVar1,FUN_00f326a8);
  uVar2 = FUN_00f1a278(iVar1);
  return uVar2;
}

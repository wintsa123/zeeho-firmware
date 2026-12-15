// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db9712、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db78cc
// 地址：0x2db78cc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db78cc(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == (undefined1 *)0x0) {
    return -0x18;
  }
  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return -1;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  iVar2 = FUN_ram_02db9712(iVar1);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  if (iVar2 < 0) {
    return iVar2;
  }
  *param_2 = (char)iVar2;
  return 0;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e46b16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dbfdae
// 地址：0x2dbfdae
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfdae(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x48c);
  iVar3 = *(int *)(iVar1 + 0x4c90);
  if ((iVar3 < 0) || ((*(byte *)(iVar1 + iVar3 + 0x4a44) & 1) == 0)) {
    *param_3 = 0xff;
    return 0;
  }
  uVar2 = FUN_ram_02e46b16(iVar1 + iVar3 * 0x318 + 8);
  *param_3 = (uVar2 & param_2) != 0;
  return 0;
}

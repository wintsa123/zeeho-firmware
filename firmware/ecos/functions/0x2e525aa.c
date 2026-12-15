// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02d12b30、FUN_ram_02e6cd8c、FUN_ram_02d1adb8，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e525aa
// 地址：0x2e525aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e525aa(undefined2 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  puVar4 = (undefined4 *)(param_1 + 8);
  iVar3 = 0;
  do {
    uVar1 = FUN_ram_02e5e340(iVar3 + 0xadU & 0xffff);
    iVar3 = iVar3 + 1;
    *param_1 = (short)((int)(uVar1 & 0x3f0) >> 4);
    uVar2 = FUN_ram_02d12b30((int)(short)(ushort)uVar1 >> 10);
    uVar2 = FUN_ram_02e6cd8c(uVar2,0xffffffff);
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
    param_1[0x18] = (ushort)uVar1 & 0xf;
    param_1 = param_1 + 1;
  } while (iVar3 != 8);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}

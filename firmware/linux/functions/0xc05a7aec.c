// 功能：MTD 获取未映射区域：校验偏移与长度并检查 mtd->_get_unmapped_area 回调，返回可映射的地址范围。
// 名称：mtd_get_unmapped_area
// 地址：0xc05a7aec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_get_unmapped_area(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (*(code **)(param_1 + 100) == (code *)0x0) {
    return 0xffffffa1;
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0xc);
  bVar4 = uVar3 == 0;
  if (uVar3 == 0) {
    bVar4 = uVar2 <= param_3;
  }
  if ((bVar4) || (uVar3 == uVar2 < param_3 && uVar2 - param_3 < param_2)) {
    return 0xffffffea;
  }
                    /* WARNING: Could not recover jumptable at 0xc05a7b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 100))();
  return uVar1;
}

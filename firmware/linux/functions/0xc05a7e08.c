// 功能：查询块是否保留封装：若实现 _block_isreserved 回调则调用并返回结果，否则返回 0。
// 名称：mtd_block_isreserved
// 地址：0xc05a7e08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_block_isreserved(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;

  if (-1 < (int)param_4) {
    bVar2 = *(uint *)(param_1 + 0xc) <= param_4;
    if (param_4 == *(uint *)(param_1 + 0xc)) {
      bVar2 = *(uint *)(param_1 + 8) <= param_3;
    }
    if (!bVar2) {
      if (*(code **)(param_1 + 0xa8) == (code *)0x0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0xc05a7e26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0xa8))();
      return uVar1;
    }
  }
  return 0xffffffea;
}

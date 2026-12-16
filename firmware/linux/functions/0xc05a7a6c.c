// 功能：MTD 点映射封装：校验偏移与长度范围，检查 mtd->_point 回调，清零 oob 统计后调用底层点映射。
// 名称：mtd_point
// 地址：0xc05a7a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
mtd_point(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,undefined4 *param_6,
         undefined4 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar4;

  *param_6 = 0;
  *param_7 = 0;
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x5c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    if (-1 < (int)param_4) {
      uVar2 = *(uint *)(param_1 + 8);
      uVar3 = *(uint *)(param_1 + 0xc);
      bVar4 = uVar3 <= param_4;
      if (param_4 == uVar3) {
        bVar4 = uVar2 <= param_3;
      }
      if ((!bVar4) && (uVar3 - param_4 != (uint)(uVar2 < param_3) || param_5 <= uVar2 - param_3)) {
        if (param_5 == 0) {
          return 0;
        }
                    /* WARNING: Could not recover jumptable at 0xc05a7ad6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE,param_3,param_4);
        return uVar1;
      }
    }
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

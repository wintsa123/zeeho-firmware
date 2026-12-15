// 功能：MTD 区域解锁封装：校验偏移/长度范围与 _unlock 回调后调用底层解锁操作。
// 名称：mtd_unlock
// 地址：0xc05a7d58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
mtd_unlock(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (*(code **)(param_1 + 0xa0) == (code *)0x0) {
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
      if (!bVar4) {
        uVar3 = (uVar3 - param_4) - (uint)(uVar2 < param_3);
        bVar4 = param_6 <= uVar3;
        if (uVar3 == param_6) {
          bVar4 = param_5 <= uVar2 - param_3;
        }
        if (bVar4) {
          if (param_5 == 0 && param_6 == 0) {
            return 0;
          }
                    /* WARNING: Could not recover jumptable at 0xc05a7d9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (**(code **)(param_1 + 0xa0))();
          return uVar1;
        }
      }
    }
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

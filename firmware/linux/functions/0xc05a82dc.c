// 功能：获取 OOB 布局中的空闲区域：校验设备与参数，清空 region 后调用 mtd->ooblayout 的 free 回调，缺少布局时返回 -EOPNOTSUPP。
// 名称：mtd_ooblayout_free
// 地址：0xc05a82dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_ooblayout_free(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  __memzero(param_3,8);
  uVar2 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar2 = 1;
  }
  if (uVar2 != 0) {
    return 0xffffffea;
  }
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x40) + 4),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0xfffffdf4;
  }
                    /* WARNING: Could not recover jumptable at 0xc05a8308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return uVar1;
}

// 功能：cleancache put_page 回调：把 page 参数与 key/offset 打包成 dmem 键调用 dmem_store_page，成功递增 put 计数
// 名称：gcma_cleancache_put_page
// 地址：0xc048fb54
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gcma_cleancache_put_page
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_34 = param_5;
  uStack_44 = param_8;
  uStack_30 = param_6;
  uStack_2c = param_7;
  disableIRQinterrupts();
  uStack_40 = param_2;
  uStack_3c = param_3;
  uStack_38 = param_4;
  iVar2 = dmem_store_page(&DAT_c084339c,param_1,&uStack_44,param_9);
  if (iVar2 == 0) {
    HintPreloadData(0xc08433e4);
    do {
      ExclusiveAccess(0xc08433e4);
      bVar1 = (bool)hasExclusiveAccess(0xc08433e4);
    } while (!bVar1);
    _DAT_c08433e4 = _DAT_c08433e4 + 1;
  }
  return;
}

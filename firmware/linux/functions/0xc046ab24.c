// 功能：读取 cache_pages_invalidate_page。
// 名称：read_cache_pages_invalidate_page
// 地址：0xc046ab24
// 组件：Linux
// 反编译器：Ghidra 12.2

void read_cache_pages_invalidate_page
               (uint param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;

  if ((*param_2 & 0x1800) != 0) {
    if ((int)(param_2[5] << 0x1f) < 0) {
      puVar4 = (uint *)(param_2[5] - 1);
    }
    else {
      puVar4 = param_2;
    }
    disableIRQinterrupts();
    uVar3 = *puVar4;
    *puVar4 = uVar3 | 1;
    if ((int)(uVar3 << 0x1f) < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc046ab9c);
      (*pcVar1)();
    }
    param_2[1] = param_1;
    do_invalidatepage(param_2,0,0x1000);
    param_2[1] = 0;
    unlock_page(param_2);
  }
  if ((int)(param_2[5] << 0x1f) < 0) {
    param_2 = (uint *)(param_2[5] - 1);
  }
  puVar4 = param_2 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar3 = *puVar4;
    bVar2 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar2);
  *puVar4 = uVar3 - 1;
  if (uVar3 - 1 == 0) {
    __put_page(param_2,0,0,param_4);
    return;
  }
  return;
}

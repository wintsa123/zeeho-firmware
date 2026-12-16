// 功能：删除 from_page_cache。
// 名称：delete_from_page_cache
// 地址：0xc0462be4
// 组件：Linux
// 反编译器：Ghidra 12.2

void delete_from_page_cache(uint *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  code *pcVar5;

  iVar2 = page_mapping();
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  if ((~*puVar4 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)software_udf(2,0xc0462c4e);
    (*pcVar5)();
  }
  pcVar5 = *(code **)(*(int *)(iVar2 + 0x2c) + 0x28);
  disableIRQinterrupts();
  __delete_from_page_cache(param_1);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(param_1);
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  puVar4 = param_1 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar3 = *puVar4;
    bVar1 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar1);
  *puVar4 = uVar3 - 1;
  if (uVar3 - 1 == 0) {
    __put_page(param_1);
    return;
  }
  return;
}

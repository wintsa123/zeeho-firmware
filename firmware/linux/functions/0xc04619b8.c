// 功能：查找 lock_entry。
// 名称：find_lock_entry
// 地址：0xc04619b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * find_lock_entry(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;

  while( true ) {
    puVar2 = (uint *)find_get_entry(param_1,param_2);
    if ((puVar2 == (uint *)0x0) || (((uint)puVar2 & 3) != 0)) {
      return puVar2;
    }
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar5 = (uint *)(puVar2[5] - 1);
    }
    else {
      puVar5 = puVar2;
    }
    disableIRQinterrupts();
    uVar4 = *puVar5;
    *puVar5 = uVar4 | 1;
    if ((int)(uVar4 << 0x1f) < 0) {
      __lock_page(puVar2);
    }
    iVar3 = page_mapping(puVar2);
    if (param_1 == iVar3) break;
    unlock_page(puVar2);
    if ((int)(puVar2[5] << 0x1f) < 0) {
      puVar2 = (uint *)(puVar2[5] - 1);
    }
    puVar5 = puVar2 + 4;
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar4 = *puVar5;
      bVar1 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar1);
    *puVar5 = uVar4 - 1;
    if (uVar4 - 1 == 0) {
      __put_page(puVar2);
    }
  }
  return puVar2;
}

// 功能：批量释放页并清理 swap cache：先 lru_add_drain，遍历每个页调用 free_swap_cache，随后 release_pages 批量归还引用。
// 名称：free_pages_and_swap_cache
// 地址：0xc0486ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_pages_and_swap_cache(undefined4 *param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  int extraout_r1_00;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar8;

  lru_add_drain();
  if (0 < param_2) {
    iVar1 = extraout_r1;
    puVar6 = param_1;
    do {
      while( true ) {
        puVar7 = puVar6 + 1;
        puVar5 = (uint *)*puVar6;
        puVar6 = puVar7;
        if ((int)(*puVar5 << 0x10) < 0) break;
LAB_c0486bba:
        if (puVar7 == param_1 + param_2) goto LAB_c0486c04;
      }
      uVar8 = page_mapped(puVar5,iVar1);
      iVar1 = (int)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) goto LAB_c0486bba;
      uVar2 = puVar5[5];
      iVar1 = uVar2 << 0x1f;
      puVar4 = puVar5;
      if (iVar1 < 0) {
        puVar4 = (uint *)(uVar2 - 1);
      }
      iVar1 = (uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar2 & 2) != 0) << 2 | in_Q) <<
              0x1b;
      disableIRQinterrupts();
      uVar3 = *puVar4;
      *puVar4 = uVar3 | 1;
      uVar2 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      in_cpsr = uVar2;
      if ((int)(uVar3 << 0x1f) < 0) goto LAB_c0486bba;
      try_to_free_swap(puVar5);
      unlock_page(puVar5);
      iVar1 = extraout_r1_00;
      in_cpsr = uVar2;
    } while (puVar7 != param_1 + param_2);
  }
LAB_c0486c04:
  release_pages(param_1,param_2,0);
  return;
}

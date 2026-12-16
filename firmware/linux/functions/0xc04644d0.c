// 功能：尝试回收 OOM 任务的地址空间：持 oom_lock 并 trylock mmap_sem，遍历 VMA 构造 mmu_gather，unmap_page_range 释放用户页，最后 up_read 并 mmput_async。
// 名称：__oom_reap_task_mm
// 地址：0xc04644d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __oom_reap_task_mm(int param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_48 [36];

  puVar7 = param_2 + 0xe;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_74 = 0x101;
  uStack_78 = 0;
  mutex_lock(&DAT_c0818758);
  iVar3 = down_read_trylock(puVar7);
  uVar6 = 0;
  if (iVar3 != 0) {
    piVar5 = param_2 + 10;
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      if (iVar3 == 0) goto LAB_c046452a;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + 1;
LAB_c046452a:
    if (iVar3 == 0) {
      uVar6 = 1;
      up_read(puVar7);
    }
    else {
      disableIRQinterrupts();
      param_2[0x5e] = param_2[0x5e] | 0x400000;
      piVar5 = (int *)*param_2;
      if (piVar5 != (int *)0x0) {
        do {
          if ((-1 < piVar5[10] << 0x12) && ((piVar5[0x12] == 0 || (-1 < piVar5[10] << 0x1c)))) {
            iStack_60 = piVar5[1];
            iStack_64 = *piVar5;
            uStack_6c = (uint)(iStack_60 == -1 && iStack_64 == 0);
            iStack_68 = 0;
            uStack_50 = 8;
            uStack_54 = 0;
            puStack_70 = param_2;
            puStack_4c = auStack_48;
            puVar4 = (undefined1 *)__get_free_pages(0x2000200);
            if (puVar4 != (undefined1 *)0x0) {
              uStack_50 = 0x400;
              puStack_4c = puVar4;
            }
            unmap_page_range(&puStack_70,piVar5,*piVar5,piVar5[1],&uStack_80);
            uVar2 = uStack_6c;
            if ((uStack_6c == 0) && (iStack_68 != 0)) {
              if (uStack_58 != 0) {
                v7wbi_flush_user_tlb_range(uStack_5c);
                uStack_58 = uVar2;
                uStack_5c = 0xbf000000;
              }
            }
            else {
              DataSynchronizationBarrier(6);
              coprocessor_moveto(0xf,0,2,(uint)*(byte *)(puStack_70 + 0x58),in_cr8,in_cr7);
              DataSynchronizationBarrier(7);
            }
            free_pages_and_swap_cache(puStack_4c,uStack_54);
            uStack_54 = 0;
            if (puStack_4c == auStack_48) {
              puVar4 = (undefined1 *)__get_free_pages(0x2000200,0);
              if (puVar4 == (undefined1 *)0x0) {
              }
              else {
                uStack_50 = 0x400;
                puStack_4c = puVar4;
              }
              if (puStack_4c == auStack_48) goto LAB_c0464578;
            }
            free_pages(puStack_4c,0);
          }
LAB_c0464578:
          piVar5 = (int *)piVar5[2];
        } while (piVar5 != (int *)0x0);
      }
      printk(&DAT_c0751d98,*(undefined4 *)(param_1 + 0x1e8),param_1 + 0x30c,param_2[0x52] << 2,
             param_2[0x51] << 2,param_2[0x54] << 2);
      up_read(puVar7);
      mmput_async(param_2);
      uVar6 = 1;
    }
  }
  mutex_unlock(&DAT_c0818758);
  return uVar6;
}

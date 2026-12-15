// 功能：块文件系统整页写回：为页建立 buffer_head，清掉越出 EOF 的块的 dirty 并置为 uptodate，设置页 writeback 后把脏块逐个提交写 IO，最后解锁页面
// 名称：__block_write_full_page
// 地址：0xc04b250c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __block_write_full_page(int param_1,uint *param_2,code *param_3,int param_4,uint param_5)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar16;

  if (*(int *)(param_4 + 0x18) == 1) {
    uVar7 = 0x48;
  }
  else {
    uVar7 = 0;
  }
  puVar2 = (uint *)create_page_buffers(param_2,param_1,3);
  uVar10 = param_2[2];
  iVar4 = *(int *)(param_1 + 0x34) + -1 + (uint)(*(int *)(param_1 + 0x30) != 0);
  uVar8 = puVar2[6];
  iVar9 = LZCOUNT(uVar8);
  uVar3 = -iVar9 + 0x1f;
  uVar13 = uVar10 << (iVar9 - 0x33U & 0xff) | uVar10 >> (0x33U - iVar9 & 0xff);
  uVar6 = -iVar9 - 1;
  bVar15 = -1 < (int)uVar6;
  uVar14 = *(int *)(param_1 + 0x30) - 1U >> (uVar3 & 0xff) | iVar4 << iVar9 + 1;
  if (bVar15) {
    uVar6 = iVar4 >> (uVar6 & 0xff);
  }
  uVar10 = uVar10 << (iVar9 - 0x13U & 0xff);
  if (bVar15) {
    uVar14 = uVar14 | uVar6;
  }
  uVar3 = iVar4 >> (uVar3 & 0xff);
  puVar11 = puVar2;
  do {
    while( true ) {
      bVar15 = uVar13 <= uVar3;
      if (uVar3 == uVar13) {
        bVar15 = uVar10 <= uVar14;
      }
      if (bVar15) break;
      disableIRQinterrupts();
      *puVar11 = *puVar11 & 0xfffffffd;
      disableIRQinterrupts();
      *puVar11 = *puVar11 | 1;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      in_cpsr = in_cpsr & 0xffffff00;
LAB_c04b25cc:
      puVar11 = (uint *)puVar11[1];
      bVar15 = 0xfffffffe < uVar10;
      uVar10 = uVar10 + 1;
      uVar13 = uVar13 + bVar15;
      if (puVar2 == puVar11) goto LAB_c04b2652;
    }
    if ((((int)(*puVar11 << 0x1a) < 0) && (-1 < (int)(*puVar11 << 0x16))) ||
       (-1 < (int)(*puVar11 << 0x1e))) goto LAB_c04b25cc;
    uVar6 = in_cpsr;
    if (puVar11[6] != uVar8) {
      warn_slowpath_null("fs/buffer.c",0x6cd);
      uVar6 = in_cpsr;
    }
    uVar16 = (*param_3)(param_1,param_3,uVar10,uVar13,puVar11,1);
    iVar4 = (int)uVar16;
    bVar15 = false;
    if (iVar4 != 0) {
      puVar11 = puVar2;
      goto LAB_c04b278c;
    }
    disableIRQinterrupts();
    *puVar11 = *puVar11 & 0xfffffdff;
    in_Q = (uVar6 >> 0x1b & 1) != 0;
    in_cpsr = uVar6 & 0xffffff00;
    if (-1 < (int)(*puVar11 << 0x19)) goto LAB_c04b25cc;
    disableIRQinterrupts();
    *puVar11 = *puVar11 & 0xffffffbf;
    in_cpsr = uVar6 & 0xffffff00;
    in_Q = (uVar6 >> 0x1b & 1) != 0;
    unmap_underlying_metadata(puVar11[8],(int)((ulonglong)uVar16 >> 0x20),puVar11[4],puVar11[5]);
    puVar11 = (uint *)puVar11[1];
    bVar15 = 0xfffffffe < uVar10;
    uVar10 = uVar10 + 1;
    uVar13 = uVar13 + bVar15;
  } while (puVar2 != puVar11);
LAB_c04b2652:
  puVar2 = puVar11;
  do {
    while (-1 < (int)(*puVar2 << 0x1a)) {
LAB_c04b269a:
      puVar2 = (uint *)puVar2[1];
      if (puVar11 == puVar2) goto LAB_c04b26d2;
    }
    if (*(int *)(param_4 + 0x18) != 0) {
      disableIRQinterrupts();
      uVar3 = *puVar2;
      *puVar2 = uVar3 | 4;
      if ((int)(uVar3 << 0x1d) < 0) {
        __lock_buffer(puVar2);
      }
LAB_c04b2670:
      disableIRQinterrupts();
      uVar3 = *puVar2;
      *puVar2 = uVar3 & 0xfffffffd;
      if ((int)(uVar3 << 0x1e) < 0) {
        puVar2[9] = param_5;
        disableIRQinterrupts();
        *puVar2 = *puVar2 | 0x100;
      }
      else {
        unlock_buffer(puVar2);
      }
      goto LAB_c04b269a;
    }
    disableIRQinterrupts();
    uVar3 = *puVar2;
    *puVar2 = uVar3 | 4;
    if (-1 < (int)(uVar3 << 0x1d)) goto LAB_c04b2670;
    redirty_page_for_writepage(param_4,param_2);
    puVar2 = (uint *)puVar2[1];
  } while (puVar11 != puVar2);
LAB_c04b26d2:
  uVar3 = (*param_2 & 0x3fff) >> 0xd;
  if ((int)(*param_2 << 0x12) < 0) goto LAB_c04b2828;
  __test_set_page_writeback(param_2,uVar3);
  do {
    while (puVar12 = (uint *)puVar2[1], (int)(*puVar2 << 0x17) < 0) {
      uVar3 = uVar3 + 1;
      submit_bh_wbc_constprop_0(1,uVar7,puVar2,0);
      puVar2 = puVar12;
      if (puVar11 == puVar12) goto LAB_c04b270a;
    }
    puVar2 = puVar12;
  } while (puVar11 != puVar12);
LAB_c04b270a:
  iVar4 = 0;
  unlock_page(param_2);
LAB_c04b2714:
  if (uVar3 == 0) {
    end_page_writeback(param_2);
    return iVar4;
  }
  return iVar4;
LAB_c04b278c:
  do {
    if (((int)(*puVar11 << 0x1a) < 0) && ((int)(*puVar11 << 0x1e) < 0)) {
      uVar3 = *puVar11;
      iVar9 = uVar3 << 0x16;
      if (-1 < iVar9) {
        disableIRQinterrupts();
        uVar10 = *puVar11;
        *puVar11 = uVar10 | 4;
        uVar8 = uVar6 & 0xffffff00;
        iVar5 = uVar10 << 0x1d;
        if (iVar5 < 0) {
          __lock_buffer(puVar11,iVar5,
                        (uint)(byte)((iVar9 == 0) << 3 | ((uVar3 & 0x400) != 0) << 2 | bVar15 << 1 |
                                    in_Q) << 0x1b);
        }
        puVar11[9] = param_5;
        disableIRQinterrupts();
        *puVar11 = *puVar11 | 0x100;
        uVar6 = uVar8 & 0xffffff00;
        in_Q = (uVar8 >> 0x1b & 1) != 0;
        puVar11 = (uint *)puVar11[1];
        bVar15 = SBORROW4((int)puVar2,(int)puVar11);
        if (puVar2 == puVar11) break;
        goto LAB_c04b278c;
      }
    }
    disableIRQinterrupts();
    *puVar11 = *puVar11 & 0xfffffffd;
    in_Q = (uVar6 >> 0x1b & 1) != 0;
    puVar11 = (uint *)puVar11[1];
    bVar15 = SBORROW4((int)puVar2,(int)puVar11);
    uVar6 = uVar6 & 0xffffff00;
  } while (puVar2 != puVar11);
  disableIRQinterrupts();
  *param_2 = *param_2 | 2;
  if ((int)(*param_2 << 0x12) < 0) {
LAB_c04b2828:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b2828);
    (*pcVar1)();
  }
  uVar3 = param_2[1];
  if (iVar4 == -0x1c) {
    disableIRQinterrupts();
    *(uint *)(uVar3 + 0x30) = *(uint *)(uVar3 + 0x30) | 2;
  }
  else {
    disableIRQinterrupts();
    *(uint *)(uVar3 + 0x30) = *(uint *)(uVar3 + 0x30) | 1;
  }
  __test_set_page_writeback(param_2,0);
  uVar3 = 0;
  puVar2 = puVar11;
  do {
    while (puVar12 = (uint *)puVar2[1], -1 < (int)(*puVar2 << 0x17)) {
      puVar2 = puVar12;
      if (puVar11 == puVar12) goto LAB_c04b2820;
    }
    disableIRQinterrupts();
    *puVar2 = *puVar2 & 0xfffffffd;
    uVar3 = uVar3 + 1;
    submit_bh_wbc_constprop_0(1,uVar7,puVar2,0);
    puVar2 = puVar12;
  } while (puVar11 != puVar12);
LAB_c04b2820:
  unlock_page(param_2);
  goto LAB_c04b2714;
}

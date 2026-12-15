// 功能：清零页上新分配的 buffer 范围：遍历页 buffer 链，对与 [from,from+to) 重叠且仍带 BH_New 位的 buffer，若页未 uptodate 则用 __memzero 把该 buffer 在区间内的字节清零并 flush_dcache_page，置 BH_Uptodate；随后清除 BH_New(掩码 0xffffffbf)并调用 mark_buffer_dirty 标脏，统计新缓冲写入字节数并做 uaccess 计数校验。
// 名称：page_zero_new_buffers
// 地址：0xc04afe64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_zero_new_buffers(uint *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte in_Q;
  uint in_cpsr;
  uint uVar15;
  undefined1 auStack_a0 [128];

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar8 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar8 = param_1;
  }
  if (-1 < (int)(*puVar8 << 0x1f)) {
LAB_c04aff7c:
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc04aff7c);
    (*pcVar2)();
  }
  if ((int)(*param_1 << 0x14) < 0) {
    if ((~(*param_1 >> 0xb) & 1) != 0) goto LAB_c04aff7c;
    puVar10 = (uint *)param_1[7];
    uVar11 = (uint)(auStack_a0 + 0x80) & 0xffffe000;
    puVar8 = puVar10;
    uVar3 = 0;
    do {
      iVar4 = *puVar8 << 0x19;
      uVar9 = uVar3 + puVar8[6];
      uVar5 = in_cpsr;
      if ((iVar4 < 0) && (bVar12 = false, uVar3 < param_3 && param_2 < uVar9)) {
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar6 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar6 = param_1;
        }
        uVar5 = *puVar6 & 0x10;
        iVar7 = *puVar6 << 0x1c;
        bVar13 = iVar7 < 0;
        bVar14 = iVar7 == 0;
        if (!bVar13) {
          if (uVar3 < param_2) {
            uVar3 = param_2;
          }
          uVar5 = param_3;
          if (uVar9 <= param_3) {
            uVar5 = uVar9;
          }
          *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + 1;
          if (0x1000 < uVar5) goto LAB_c04aff7c;
          uVar15 = in_cpsr;
          if (uVar3 < uVar5) {
            __memzero(uVar3 + ((int)param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,
                      uVar5 - uVar3);
            uVar15 = in_cpsr;
          }
          *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + -1;
          if (*(int *)(*(int *)(uVar11 + 0xc) + 0x468) < 0) {
            warn_slowpath_null("include/linux/uaccess.h",0x12);
          }
          flush_dcache_page(param_1);
          disableIRQinterrupts();
          *puVar8 = *puVar8 | 1;
          in_cpsr = uVar15 & 0xffffff00;
          in_Q = (uVar15 >> 0x1b & 1) != 0;
          bVar12 = (uVar15 >> 0x1c & 1) != 0;
          uVar5 = uVar15 >> 0x1d & 1;
          bVar14 = (uVar15 >> 0x1e & 1) != 0;
          bVar13 = (int)uVar15 < 0;
          iVar4 = extraout_r1;
        }
        bVar1 = bVar13 << 4 | bVar14 << 3 | (uVar5 != 0) << 2 | bVar12 << 1 | in_Q;
        disableIRQinterrupts();
        *puVar8 = *puVar8 & 0xffffffbf;
        uVar5 = in_cpsr & 0xffffff00;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        mark_buffer_dirty(puVar8,iVar4,(uint)bVar1 << 0x1b);
      }
      puVar8 = (uint *)puVar8[1];
      uVar3 = uVar9;
      in_cpsr = uVar5;
    } while (puVar10 != puVar8);
  }
  return;
}

// 功能：mremap 移动 VMA：尝试合并或新建目标 VMA，调用 move_page_tables 搬移页表，触发 vm_ops->mremap，更新 VMA 地址/anon 链，失败则回滚，返回新地址或错误。
// 名称：move_vma
// 地址：0xc0480eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint move_vma(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined1 *param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  uint *apuStack_34 [2];
  undefined1 auStack_29 [5];

  uVar7 = param_1[8];
  if (0xfff6 < *(int *)(uVar7 + 0x34)) {
    return 0xfffffff4;
  }
  uVar9 = param_1[10];
  apuStack_34[0] = param_1;
  puVar1 = (uint *)copy_vma(apuStack_34,param_5,param_4,param_1[0x13] + (param_2 - *param_1 >> 0xc),
                            auStack_29);
  if (puVar1 == (uint *)0x0) {
    return 0xfffffff4;
  }
  uVar2 = move_page_tables(apuStack_34[0],param_2,puVar1,param_5,param_3,auStack_29[0]);
  if (uVar2 < param_3) {
    uVar8 = 0xfffffff4;
LAB_c0480f1c:
    move_page_tables(puVar1,param_5,apuStack_34[0],param_2,uVar2,1);
    param_2 = param_5;
    param_3 = param_4;
    apuStack_34[0] = puVar1;
LAB_c0480f3c:
    param_5 = uVar8;
    if (-1 < (int)(uVar9 << 0xb)) goto LAB_c0480fe4;
LAB_c0480f40:
    uVar4 = apuStack_34[0][10];
    uVar8 = *apuStack_34[0];
    uVar5 = (apuStack_34[0][1] - param_3) - uVar8;
    if (param_2 <= uVar8) {
      uVar2 = 0;
    }
    apuStack_34[0][10] = uVar4 & 0xffefffff;
    if (param_2 > uVar8) {
      if (param_2 + param_3 < apuStack_34[0][1]) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    uVar10 = *(undefined4 *)(uVar7 + 0x50);
    vm_stat_account(uVar7,uVar4 & 0xffefffff,param_4 >> 0xc);
    iVar3 = do_munmap(uVar7,param_2,param_3);
    if (-1 < iVar3) {
      *(undefined4 *)(uVar7 + 0x50) = uVar10;
      if ((uVar5 != 0) && (apuStack_34[0][10] = apuStack_34[0][10] | 0x100000, uVar2 != 0)) {
        *(uint *)(apuStack_34[0][2] + 0x28) = *(uint *)(apuStack_34[0][2] + 0x28) | 0x100000;
      }
      goto LAB_c0480fb2;
    }
    uVar2 = -(uVar5 >> 0xc);
    iVar3 = (int)uVar2 >> 0x1f;
  }
  else {
    if ((apuStack_34[0][0x12] == 0) ||
       (pcVar6 = *(code **)(apuStack_34[0][0x12] + 0xc), pcVar6 == (code *)0x0)) {
      uVar8 = param_5;
      goto LAB_c0480f3c;
    }
    uVar8 = (*pcVar6)(puVar1);
    if (uVar8 != 0) goto LAB_c0480f1c;
    if ((int)(uVar9 << 0xb) < 0) goto LAB_c0480f40;
LAB_c0480fe4:
    uVar10 = *(undefined4 *)(uVar7 + 0x50);
    vm_stat_account(uVar7,apuStack_34[0][10],param_4 >> 0xc);
    iVar3 = do_munmap(uVar7,param_2,param_3);
    if (-1 < iVar3) {
      *(undefined4 *)(uVar7 + 0x50) = uVar10;
      goto LAB_c0480fb2;
    }
    uVar2 = 0;
    iVar3 = 0;
  }
  bVar11 = CARRY4(_DAT_c08423a8,uVar2);
  _DAT_c08423a8 = _DAT_c08423a8 + uVar2;
  _DAT_c08423ac = iVar3 + _DAT_c08423ac + (uint)bVar11;
  *(undefined4 *)(uVar7 + 0x50) = uVar10;
LAB_c0480fb2:
  if ((int)(uVar9 << 0x12) < 0) {
    *(uint *)(uVar7 + 0x58) = (param_4 >> 0xc) + *(int *)(uVar7 + 0x58);
    *param_6 = 1;
    return param_5;
  }
  return param_5;
}

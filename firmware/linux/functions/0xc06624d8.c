// 功能：在接收内存不足时尝试腾挪：按需要折叠接收队列、裁剪乱序队列并重新向协议记账，仍不足则返回失败。
// 名称：tcp_try_rmem_schedule
// 地址：0xc06624d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0662588) */
/* WARNING: Removing unreachable block (ram,0xc0662670) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tcp_try_rmem_schedule(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  byte in_Q;

  uVar7 = *(uint *)(param_1 + 0x88);
  uVar5 = *(uint *)(param_1 + 0xac);
  cVar15 = uVar7 <= uVar5;
  cVar16 = SBORROW4(uVar5,uVar7);
  cVar13 = (int)(uVar5 - uVar7) < 0;
  cVar14 = uVar5 == uVar7;
  if ((int)uVar7 <= (int)uVar5) {
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0) {
      return 0;
    }
    if (param_3 <= *(int *)(param_1 + 0x98)) {
      return 0;
    }
    iVar1 = __sk_mem_schedule(param_1,param_3,1);
    if (iVar1 != 0) {
      return 0;
    }
    cVar14 = *(char *)(param_2 + 0x62) == '\0';
    cVar15 = true;
    cVar16 = false;
    cVar13 = false;
    if (*(char *)(param_2 + 0x62) < '\0') {
      return 0;
    }
  }
  if (param_1 != 0) {
    cVar15 = (*(uint *)(param_1 + 0x50) & 0x800) != 0;
    iVar1 = *(uint *)(param_1 + 0x50) << 0x15;
    cVar13 = iVar1 < 0;
    cVar14 = iVar1 == 0;
    if ((bool)cVar13) {
      printk(&DAT_c0786d2c,*(undefined4 *)(param_1 + 0x37c));
    }
  }
  uVar5 = (uint)(byte)(cVar13 << 4 | cVar14 << 3 | cVar15 << 2 | cVar16 << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  iRam00000014 = iRam00000014 + 1;
  iVar1 = *(int *)(param_1 + 0xac);
  if (*(int *)(param_1 + 0x88) < iVar1) {
    if (DAT_c0802c8c != 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 0x400) << 2;
      uVar7 = *(uint *)(param_1 + 0x3ec);
      if (uVar5 <= *(uint *)(param_1 + 0x3ec)) {
        uVar7 = uVar5;
      }
      *(uint *)(param_1 + 0x3ec) = uVar7;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x2dd) = 0;
    uVar5 = 0;
    if ((((iVar1 < DAT_c0802c80) &&
         (uVar5 = (uint)*(byte *)(param_1 + 0xe0) << 0x1a, -1 < (int)uVar5)) &&
        (uVar5 = DAT_c0802c8c, DAT_c0802c8c == 0)) &&
       (uVar5 = **(uint **)(*(int *)(param_1 + 0x20) + 0x68),
       **(int **)(*(int *)(param_1 + 0x20) + 0x5c) < (int)uVar5)) {
      iVar1 = *(int *)(param_1 + 0x88);
      if (DAT_c0802c80 <= *(int *)(param_1 + 0x88)) {
        iVar1 = DAT_c0802c80;
      }
      *(int *)(param_1 + 0xac) = iVar1;
    }
    if (iVar1 < *(int *)(param_1 + 0x88)) {
      uVar5 = *(uint *)(param_1 + 1000);
      uVar7 = (uint)*(ushort *)(param_1 + 0x400) << 1;
      if (uVar5 <= uVar7) {
        uVar7 = uVar5;
      }
      *(uint *)(param_1 + 0x3ec) = uVar7;
    }
  }
  if (iVar1 < *(int *)(param_1 + 0x88)) {
    iVar11 = param_1 + 0x4dc;
    iVar1 = rb_first(iVar11,uVar5);
    if (iVar1 != 0) {
      uVar5 = 0;
      do {
        uVar9 = *(uint *)(iVar1 + 0x18);
        uVar7 = *(uint *)(iVar1 + 0x1c);
        iVar10 = *(int *)(iVar1 + 0xac);
        iVar3 = iVar1;
        while (iVar3 = rb_next(iVar3), iVar3 != 0) {
          uVar6 = *(uint *)(iVar3 + 0x18);
          iVar12 = uVar6 - uVar9;
          if ((int)(uVar7 - uVar6) < 0) break;
          uVar8 = *(uint *)(iVar3 + 0x1c);
          iVar2 = uVar7 - uVar8;
          if ((int)(uVar8 - uVar9) < 0) break;
          uVar9 = uVar9 & ~(iVar12 >> 0x20);
          if (iVar12 < 0) {
            uVar9 = uVar6;
          }
          uVar7 = uVar7 & ~(iVar2 >> 0x20);
          if (iVar2 < 0) {
            uVar7 = uVar8;
          }
          iVar10 = iVar10 + *(int *)(iVar3 + 0xac);
        }
        if ((*(int *)(iVar1 + 0xac) == iVar10) && (uVar7 - uVar9 < 0xf40)) {
          uVar5 = uVar5 + iVar10;
          if ((uint)(*(int *)(param_1 + 0xac) >> 3) < uVar5) goto LAB_c0662676;
        }
        else {
          tcp_collapse(param_1,0,iVar11,iVar1,iVar3,uVar9,uVar7);
        }
        if (iVar3 == 0) break;
        iVar1 = iVar3;
      } while( true );
    }
    uVar4 = rb_last(iVar11);
    *(undefined4 *)(param_1 + 0x4e0) = uVar4;
LAB_c0662676:
    if (param_1 + 0x7c != *(int *)(param_1 + 0x7c)) {
      tcp_collapse(param_1);
    }
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0xfff < *(int *)(param_1 + 0x98))) {
      __sk_mem_reclaim(param_1);
    }
    iVar1 = *(int *)(param_1 + 0xac);
    if (iVar1 < *(int *)(param_1 + 0x88)) {
      if (*(int *)(param_1 + 0x4dc) != 0) {
        tcp_prune_ofo_queue_part_0(param_1);
        iVar1 = *(int *)(param_1 + 0xac);
      }
      if (iVar1 < *(int *)(param_1 + 0x88)) {
        disableIRQinterrupts();
        _DAT_00000018 = _DAT_00000018 + 1;
        *(undefined4 *)(param_1 + 0x364) = 0;
        return 0xffffffff;
      }
    }
  }
  while ((((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0 && (*(int *)(param_1 + 0x98) < param_3))
          && (iVar1 = __sk_mem_schedule(param_1,param_3,1), iVar1 == 0)) &&
         (-1 < *(char *)(param_2 + 0x62)))) {
    if ((*(int *)(param_1 + 0x4dc) == 0) ||
       (iVar1 = tcp_prune_ofo_queue_part_0(param_1), iVar1 == 0)) {
      return 0xffffffff;
    }
  }
  return 0;
}

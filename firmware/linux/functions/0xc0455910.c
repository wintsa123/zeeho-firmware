// 功能：为当前任务生成并写入 BSD 进程记账记录：临时切换凭证并检查记账文件剩余空间，采集运行时间、cputime、内存及 pid/tty 信息，写入文件后恢复凭证。
// 名称：do_acct_process
// 地址：0xc0455910
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_acct_process(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  ushort uStack_66;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  uint uStack_4c;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined1 auStack_38 [20];

  iVar12 = *(int *)(param_1 + 0x40);
  iVar6 = *(int *)(*(int *)(((uint)auStack_80 & 0xffffe000) + 0xc) + 0x338);
  uStack_7c = *(undefined4 *)(iVar6 + 0x1e8);
  *(undefined4 *)(iVar6 + 0x1e8) = 0xffffffff;
  iVar6 = override_creds(*(undefined4 *)(iVar12 + 0x4c));
  iVar4 = check_free_space(param_1);
  if (iVar4 != 0) {
    iVar4 = *(int *)(*(int *)(((uint)auStack_80 & 0xffffe000) + 0xc) + 0x338);
    __memzero(&uStack_68,0x40);
    uStack_67 = 3;
    strlcpy(auStack_38,*(int *)(((uint)auStack_80 & 0xffffe000) + 0xc) + 0x30c,0x10);
    ktime_get(&uStack_78);
    iVar9 = *(int *)(*(int *)(((uint)auStack_80 & 0xffffe000) + 0xc) + 0x208);
    uVar8 = *(uint *)(iVar9 + 0x2b8);
    uVar10 = uStack_78 - uVar8;
    uVar11 = (iStack_74 - *(int *)(iVar9 + 700)) - (uint)(uStack_78 < uVar8);
    uVar2 = (ulonglong)uVar10 * 0xd6bf94d5 + ((ulonglong)uVar10 * 0xe57a42bd >> 0x20);
    uVar8 = (uint)(uVar2 >> 0x20);
    uVar10 = (uint)((ulonglong)uVar11 * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20);
    uVar2 = (ulonglong)uVar11 * 0xd6bf94d5 +
            (ulonglong)CONCAT14(CARRY4(uVar10,uVar8),uVar10 + uVar8) >> 0x17;
    uVar8 = (uint)(uVar2 >> 0x20);
    if (uVar2 == 0) {
      uStack_4c = 0;
    }
    else {
      iVar9 = 0xbe;
      uVar3 = uVar2;
      do {
        uVar10 = (uint)uVar3;
        iVar9 = iVar9 + -1;
        uVar11 = (int)(uVar3 >> 0x20) * 2 + (uint)CARRY4(uVar10,uVar10);
        uVar3 = CONCAT44(uVar11,uVar10 * 2);
      } while ((int)(uint)(uVar10 * 2 == 0) <= (int)uVar11);
      uStack_4c = (uVar11 & 0x7fffffff) >> 8 | iVar9 * 0x800000;
    }
    lVar1 = (uVar2 & 0xffffffff) * 0x70a3d70a;
    uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar13 = 0x8f5c28f5 < (uint)lVar1;
    uVar2 = (uVar2 & 0xffffffff) * 0xa3d70a3d +
            (ulonglong)
            CONCAT14(0x5c28f5c2 < uVar10 || CARRY4(uVar10 + 0xa3d70a3d,(uint)bVar13),
                     uVar10 + 0xa3d70a3d + (uint)bVar13);
    uVar10 = (uint)(uVar2 >> 0x20);
    uVar11 = (uint)((ulonglong)uVar8 * 0x70a3d70a + (uVar2 & 0xffffffff) >> 0x20);
    lVar1 = (ulonglong)uVar8 * 0xa3d70a3d +
            (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
    iStack_50 = get_seconds();
    iStack_50 = iStack_50 - ((uint)lVar1 >> 6 | (int)((ulonglong)lVar1 >> 0x20) << 0x1a);
    disableIRQinterrupts();
    uStack_66 = 0;
    if (*(int *)(*(int *)(*(int *)(((uint)auStack_80 & 0xffffe000) + 0xc) + 0x338) + 0x120) != 0) {
      uVar8 = tty_devnum();
      uStack_66 = (ushort)uVar8 | (ushort)((uVar8 >> 0x14) << 8);
    }
    uVar2 = (ulonglong)*(uint *)(iVar4 + 0x270) * 0xd6bf94d5 +
            ((ulonglong)*(uint *)(iVar4 + 0x270) * 0xe57a42bd >> 0x20);
    uVar8 = (uint)(uVar2 >> 0x20);
    uVar10 = (uint)((ulonglong)*(uint *)(iVar4 + 0x274) * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20)
    ;
    lVar1 = (ulonglong)*(uint *)(iVar4 + 0x274) * 0xd6bf94d5 +
            (ulonglong)CONCAT14(CARRY4(uVar10,uVar8),uVar10 + uVar8);
    uVar8 = (uint)lVar1 >> 0x17 | (int)((ulonglong)lVar1 >> 0x20) << 9;
    if (0x1fff < uVar8) {
      iVar9 = 0;
      do {
        uVar10 = uVar8;
        iVar5 = iVar9;
        uVar8 = uVar10 >> 3;
        iVar9 = iVar5 + 1;
      } while (0x1fff < uVar8);
      if (((int)(uVar10 << 0x1d) < 0) && (uVar8 = uVar8 + 1, uVar8 == 0x2000)) {
        uVar8 = iVar5 * 0x2000 + 0x4400;
      }
      else {
        uVar8 = uVar8 + iVar9 * 0x2000;
      }
    }
    uVar2 = (ulonglong)*(uint *)(iVar4 + 0x278) * 0xd6bf94d5 +
            ((ulonglong)*(uint *)(iVar4 + 0x278) * 0xe57a42bd >> 0x20);
    uVar10 = (uint)(uVar2 >> 0x20);
    uVar11 = (uint)((ulonglong)*(uint *)(iVar4 + 0x27c) * 0xe57a42bd + (uVar2 & 0xffffffff) >> 0x20)
    ;
    lVar1 = (ulonglong)*(uint *)(iVar4 + 0x27c) * 0xd6bf94d5 +
            (ulonglong)CONCAT14(CARRY4(uVar11,uVar10),uVar11 + uVar10);
    uStack_48 = (undefined2)uVar8;
    uVar8 = (uint)lVar1 >> 0x17 | (int)((ulonglong)lVar1 >> 0x20) << 9;
    if (0x1fff < uVar8) {
      iVar9 = 0;
      do {
        uVar10 = uVar8;
        iVar5 = iVar9;
        uVar8 = uVar10 >> 3;
        iVar9 = iVar5 + 1;
      } while (0x1fff < uVar8);
      if (((int)(uVar10 << 0x1d) < 0) && (uVar8 = uVar8 + 1, uVar8 == 0x2000)) {
        uVar8 = iVar5 * 0x2000 + 0x4400;
      }
      else {
        uVar8 = uVar8 + iVar9 * 0x2000;
      }
    }
    uStack_46 = (undefined2)uVar8;
    uVar8 = *(uint *)(iVar4 + 0x268);
    uStack_68 = (undefined1)*(undefined4 *)(iVar4 + 0x260);
    if (0x1fff < uVar8) {
      iVar9 = 0;
      do {
        uVar10 = uVar8;
        iVar5 = iVar9;
        uVar8 = uVar10 >> 3;
        iVar9 = iVar5 + 1;
      } while (0x1fff < uVar8);
      if (((int)(uVar10 << 0x1d) < 0) && (uVar8 = uVar8 + 1, uVar8 == 0x2000)) {
        uVar8 = iVar5 * 0x2000 + 0x4400;
      }
      else {
        uVar8 = uVar8 + iVar9 * 0x2000;
      }
    }
    uVar10 = *(uint *)(iVar4 + 0x280);
    uStack_44 = (undefined2)uVar8;
    if (0x1fff < uVar10) {
      iVar9 = 0;
      do {
        iVar5 = iVar9;
        uVar8 = uVar10;
        uVar10 = uVar8 >> 3;
        iVar9 = iVar5 + 1;
      } while (0x1fff < uVar10);
      if (((int)(uVar8 << 0x1d) < 0) && (uVar10 = uVar10 + 1, uVar10 == 0x2000)) {
        uVar10 = iVar5 * 0x2000 + 0x4400;
      }
      else {
        uVar10 = uVar10 + iVar9 * 0x2000;
      }
    }
    uVar8 = *(uint *)(iVar4 + 0x284);
    uStack_3e = (undefined2)uVar10;
    if (0x1fff < uVar8) {
      iVar9 = 0;
      do {
        uVar10 = uVar8;
        iVar5 = iVar9;
        uVar8 = uVar10 >> 3;
        iVar9 = iVar5 + 1;
      } while (0x1fff < uVar8);
      if (((int)(uVar10 << 0x1d) < 0) && (uVar8 = uVar8 + 1, uVar8 == 0x2000)) {
        uVar8 = iVar5 * 0x2000 + 0x4400;
      }
      else {
        uVar8 = uVar8 + iVar9 * 0x2000;
      }
    }
    uStack_64 = *(undefined4 *)(iVar4 + 0x264);
    uStack_3c = (undefined2)uVar8;
    enableIRQinterrupts();
    iStack_60 = *(int *)(iVar6 + 4);
    uVar7 = *(undefined4 *)(param_1 + 0x44);
    if (iStack_60 == -1) {
      iStack_60 = 0xfffe;
    }
    iStack_5c = *(int *)(iVar6 + 8);
    if (iStack_5c == -1) {
      iStack_5c = 0xfffe;
    }
    uStack_58 = __task_pid_nr_ns(*(undefined4 *)(((uint)auStack_80 & 0xffffe000) + 0xc),4,uVar7);
    uStack_54 = __task_pid_nr_ns(*(undefined4 *)
                                  (*(int *)(((uint)auStack_80 & 0xffffe000) + 0xc) + 0x1f0),4,uVar7)
    ;
    if (((**(ushort **)(iVar12 + 0x10) & 0xf000) != 0x8000) ||
       (iVar4 = __sb_start_write(*(undefined4 *)(*(ushort **)(iVar12 + 0x10) + 0xe),1,0), iVar4 != 0
       )) {
      uStack_70 = 0;
      uStack_6c = 0;
      __kernel_write(iVar12,&uStack_68,0x40,&uStack_70);
      if ((**(ushort **)(iVar12 + 0x10) & 0xf000) == 0x8000) {
        __sb_end_write(*(undefined4 *)(*(ushort **)(iVar12 + 0x10) + 0xe),1);
      }
    }
  }
  *(undefined4 *)(*(int *)(*(int *)(((uint)auStack_80 & 0xffffe000) + 0xc) + 0x338) + 0x1e8) =
       uStack_7c;
  revert_creds(iVar6);
  return;
}

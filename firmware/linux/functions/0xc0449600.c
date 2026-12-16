// 功能：采集系统时间快照：在 sequence 读循环内读取当前 clocksource 周期及多组偏移，生成包含 monotonic/raw/real 基准与周期计数的快照结构。
// 名称：ktime_get_snapshot
// 地址：0xc0449600
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ktime_get_snapshot(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  longlong lVar24;
  uint uStack_68;

  if ((DAT_c08008a8 != 0) && (DAT_c0834732 == '\0')) {
    DAT_c0834732 = '\x01';
    warn_slowpath_null("kernel/time/timekeeping.c",0x39a);
  }
  do {
    do {
      iVar4 = _DAT_c0840900;
    } while (_DAT_c0840900 << 0x1f < 0);
    lVar24 = (*(code *)*_DAT_c0840908)();
    uVar19 = _DAT_c0840910;
    *(undefined1 *)((int)param_1 + 0x1c) = DAT_c08409a8;
    *(undefined4 *)(param_1 + 3) = _DAT_c08409a4;
    iVar18 = _DAT_c084098c;
    uVar17 = _DAT_c0840988;
    iVar16 = _DAT_c0840964;
    uVar15 = _DAT_c0840960;
    iVar14 = _DAT_c084095c;
    uVar13 = _DAT_c0840958;
    uVar12 = _DAT_c0840954;
    uVar11 = _DAT_c0840950;
    uVar10 = _DAT_c0840944;
    uVar9 = _DAT_c0840940;
    iVar8 = _DAT_c0840934;
    uVar7 = _DAT_c0840930;
    iVar6 = _DAT_c084092c;
    uVar21 = _DAT_c0840928;
    uVar5 = _DAT_c0840924;
    uVar20 = _DAT_c0840920;
    lVar2 = CONCAT44(_DAT_c084094c,_DAT_c0840948);
  } while (_DAT_c0840900 != iVar4);
  lVar3 = lVar24 - CONCAT44(_DAT_c084091c,_DAT_c0840918);
  uVar23 = 0x20 - _DAT_c0840924;
  lVar1 = (ulonglong)((uint)lVar3 & uVar19) * (ulonglong)_DAT_c0840920;
  uVar19 = (uint)((ulonglong)lVar3 >> 0x20) & _DAT_c0840914;
  uVar22 = _DAT_c0840924 - 0x20;
  *param_1 = lVar24;
  uStack_68 = (uint)lVar1;
  uVar20 = uVar20 * uVar19 + (int)((ulonglong)lVar1 >> 0x20) +
           iVar6 + (uint)CARRY4(uStack_68,uVar21);
  uVar19 = uStack_68 + uVar21 >> (uVar5 & 0xff) | uVar20 << (uVar23 & 0xff) |
           uVar20 >> (uVar22 & 0xff);
  uVar21 = uVar7 + uVar17;
  *(uint *)(param_1 + 1) = uVar21 + uVar19;
  lVar24 = lVar24 - lVar2;
  *(uint *)((int)param_1 + 0xc) =
       iVar8 + iVar18 + (uint)CARRY4(uVar7,uVar17) +
       (uVar20 >> (uVar5 & 0xff)) + (uint)CARRY4(uVar21,uVar19);
  lVar2 = (ulonglong)((uint)lVar24 & uVar9) * (ulonglong)uVar11;
  uVar19 = (uint)lVar2;
  uVar20 = uVar11 * (uVar10 & (uint)((ulonglong)lVar24 >> 0x20)) + (int)((ulonglong)lVar2 >> 0x20) +
           iVar14 + (uint)CARRY4(uVar19,uVar13);
  uVar19 = uVar19 + uVar13 >> (uVar12 & 0xff) | uVar20 << (0x20 - uVar12 & 0xff) |
           uVar20 >> (uVar12 - 0x20 & 0xff);
  *(uint *)(param_1 + 2) = uVar19 + uVar15;
  *(uint *)((int)param_1 + 0x14) =
       (uVar20 >> (uVar12 & 0xff)) + iVar16 + (uint)CARRY4(uVar19,uVar15);
  return;
}

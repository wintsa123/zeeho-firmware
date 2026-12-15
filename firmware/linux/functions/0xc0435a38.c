// 功能：周期性计算全局平均负载：原子取出 per-CPU 未决活跃任务数汇总到 calc_load_tasks，用 calc_load_n 更新 avenrun 的 1/5/15 分钟三项，并在负载高时唤醒 kswapd 参与调度。
// 名称：calc_global_load
// 地址：0xc0435a38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void calc_global_load(void)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  if (-1 < -0x753a - _DAT_c08396f8) {
    piVar3 = (int *)((_DAT_c08396f4 & 1) * 4 + -0x3f7c6904);
    if (*(int *)((_DAT_c08396f4 & 1) * 4 + -0x3f7c6904) != 0) {
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = 0;
      if (iVar5 != 0) {
        HintPreloadData(0xc0839704);
        do {
          ExclusiveAccess(0xc0839704);
          bVar1 = (bool)hasExclusiveAccess(0xc0839704);
        } while (!bVar1);
        _DAT_c0839704 = _DAT_c0839704 + iVar5;
      }
    }
    if (_DAT_c0839704 < 1) {
      iVar5 = 0;
      iVar8 = 0;
      iVar6 = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = _DAT_c0839704 * 0x800;
      iVar6 = _DAT_c0839704 * 0x5800;
      iVar5 = _DAT_c0839704 * 0x52000;
      iVar8 = _DAT_c0839704 * 0x11000;
    }
    iVar7 = _DAT_c08396f8 + 0x1f5;
    uVar2 = _DAT_c08396e8 * 0x75c + iVar5;
    uVar9 = _DAT_c08396ec * 0x7de + iVar8;
    if (_DAT_c08396e8 <= uVar4) {
      uVar2 = uVar2 + 0x7ff;
    }
    _DAT_c08396e8 = uVar2 >> 0xb;
    if (_DAT_c08396ec <= uVar4) {
      uVar9 = uVar9 + 0x7ff;
    }
    uVar2 = _DAT_c08396f0 * 0x7f5 + iVar6;
    uVar9 = uVar9 >> 0xb;
    if (_DAT_c08396f0 <= uVar4) {
      uVar2 = uVar2 + 0x7ff;
    }
    uVar2 = uVar2 >> 0xb;
    _DAT_c08396ec = uVar9;
    _DAT_c08396f0 = uVar2;
    _DAT_c08396f8 = iVar7;
    if (-1 < -0x753a - iVar7) {
      if (_DAT_c0839704 < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = _DAT_c0839704 << 0xb;
      }
      iVar6 = (-0x753a - iVar7) / 0x1f5 + 1;
      _DAT_c08396e8 = calc_load_n(_DAT_c08396e8,0x75c,iVar5,iVar6);
      _DAT_c08396ec = calc_load_n(uVar9,0x7de);
      _DAT_c08396f0 = calc_load_n(uVar2,0x7f5);
      _DAT_c08396f8 = iVar6 * 0x1f5 + iVar7;
    }
    _DAT_c08396f4 = _DAT_c08396f4 + 1;
  }
  return;
}

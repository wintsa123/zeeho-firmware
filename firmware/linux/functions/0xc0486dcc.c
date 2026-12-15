// 功能：swap 缺页预读：按 entry 计算预读窗口（cluster/连续偏移并按顺序读入若干页），循环调用 __read_swap_cache_async 预读并释放引用，返回当前请求 entry 的页。
// 名称：swapin_readahead
// 地址：0xc0486dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swapin_readahead(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_40 [28];

  iVar2 = DAT_c0819688;
  uVar7 = 1 << (_DAT_c0842398 & 0xff);
  if (1 < uVar7) {
    uVar6 = param_1 & 0x1ffffff;
    HintPreloadData(0xc0819688);
    do {
      ExclusiveAccess(0xc0819688);
      bVar1 = (bool)hasExclusiveAccess(0xc0819688);
    } while (!bVar1);
    DAT_c0819688 = 0;
    uVar5 = iVar2 + 2;
    if (iVar2 == 0) {
      uVar7 = 2;
      if ((uVar6 != _DAT_c084317c + 1) && (uVar6 != _DAT_c084317c - 1)) {
        uVar7 = 1;
      }
      _DAT_c0843180 = (int)_DAT_c0843180 / 2;
      if (_DAT_c0843180 < uVar7) {
        _DAT_c0843180 = uVar7;
      }
      uVar7 = _DAT_c0843180 - 1;
      _DAT_c084317c = uVar6;
      if (uVar7 == 0) goto LAB_c0486ed2;
    }
    else if (uVar5 < 5) {
      if (3 < uVar7) {
        uVar7 = 4;
      }
      _DAT_c0843180 = (int)_DAT_c0843180 / 2;
      if (_DAT_c0843180 < uVar7) {
        _DAT_c0843180 = uVar7;
      }
      uVar7 = _DAT_c0843180 - 1;
    }
    else {
      uVar4 = 4;
      do {
        uVar4 = uVar4 * 2;
      } while (uVar4 < uVar5);
      if (uVar7 <= uVar4) {
        uVar4 = uVar7;
      }
      uVar7 = (int)_DAT_c0843180 / 2;
      _DAT_c0843180 = uVar4;
      if (uVar4 < uVar7) {
        _DAT_c0843180 = uVar7;
      }
      uVar7 = _DAT_c0843180 - 1;
    }
    uVar7 = uVar6 | uVar7;
    uVar5 = -_DAT_c0843180 & uVar6;
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    blk_start_plug(auStack_40);
    if (uVar5 <= uVar7) {
      do {
        while (puVar3 = (uint *)read_swap_cache_async
                                          (uVar5 & 0x1ffffff | param_1 & 0xfe000000,param_2,param_3,
                                           param_4), puVar3 == (uint *)0x0) {
LAB_c0486e64:
          uVar5 = uVar5 + 1;
          if (uVar7 < uVar5) goto LAB_c0486ec8;
        }
        if (uVar6 != uVar5) {
          disableIRQinterrupts();
          *puVar3 = *puVar3 | 0x20000;
        }
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar3 = (uint *)(puVar3[5] - 1);
        }
        puVar3 = puVar3 + 4;
        HintPreloadData(puVar3);
        do {
          ExclusiveAccess(puVar3);
          uVar4 = *puVar3;
          bVar1 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar1);
        *puVar3 = uVar4 - 1;
        if (uVar4 - 1 != 0) goto LAB_c0486e64;
        uVar5 = uVar5 + 1;
        __put_page();
      } while (uVar5 <= uVar7);
    }
LAB_c0486ec8:
    blk_finish_plug(auStack_40);
    lru_add_drain();
  }
LAB_c0486ed2:
  read_swap_cache_async(param_1,param_2,param_3,param_4);
  return;
}

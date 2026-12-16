// 功能：读取 CLOCK_MONOTONIC_RAW 并转换为 timespec64，处理 seqcount 重读
// 名称：getrawmonotonic64
// 地址：0xc04487c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void getrawmonotonic64(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  uint uStack_50;
  uint uStack_4c;

  do {
    uVar5 = _DAT_c0840900;
    if ((_DAT_c0840900 & 1) != 0) {
      do {
      } while ((int)(_DAT_c0840900 << 0x1f) < 0);
    }
    lVar8 = (*(code *)*_DAT_c0840938)();
    uVar2 = _DAT_c08409c4;
    uStack_50 = _DAT_c08409b8;
    uStack_4c = _DAT_c08409bc;
  } while (_DAT_c0840900 != uVar5);
  lVar8 = lVar8 - CONCAT44(_DAT_c084094c,_DAT_c0840948);
  lVar1 = (ulonglong)((uint)lVar8 & _DAT_c0840940) * (ulonglong)_DAT_c0840950;
  uVar5 = (uint)lVar1;
  uVar6 = _DAT_c0840950 * ((uint)((ulonglong)lVar8 >> 0x20) & _DAT_c0840944) +
          (int)((ulonglong)lVar1 >> 0x20) + _DAT_c084095c + (uint)CARRY4(uVar5,_DAT_c0840958);
  uVar3 = uVar5 + _DAT_c0840958 >> (_DAT_c0840954 & 0xff) | uVar6 << (0x20 - _DAT_c0840954 & 0xff) |
          uVar6 >> (_DAT_c0840954 - 0x20 & 0xff);
  uVar5 = uVar3 + _DAT_c08409c0;
  iVar4 = (uVar6 >> (_DAT_c0840954 & 0xff)) +
          ((int)_DAT_c08409c0 >> 0x1f) + (uint)CARRY4(uVar3,_DAT_c08409c0);
  bVar7 = iVar4 == 0;
  if (iVar4 == 0) {
    bVar7 = uVar5 < 1000000000;
  }
  if (!bVar7) {
    uVar3 = 0;
    do {
      bVar7 = 999999999 < uVar5;
      uVar5 = uVar5 + 0xc4653600;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + (uint)bVar7 + -1;
      bVar7 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar7 = uVar5 < 1000000000;
      }
    } while (!bVar7);
    uStack_50 = _DAT_c08409b8 + uVar3;
    uStack_4c = _DAT_c08409bc + CARRY4(_DAT_c08409b8,uVar3);
  }
  *param_1 = uStack_50;
  param_1[1] = uStack_4c;
  param_1[2] = uVar5;
  param_1[3] = uVar2;
  return;
}

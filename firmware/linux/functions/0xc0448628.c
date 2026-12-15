// 功能：NMI 安全的原始单调时钟读取：读取 timekeeper 快照并加上自上次更新以来的 cycle 偏移
// 名称：ktime_get_raw_fast_ns
// 地址：0xc0448628
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ktime_get_raw_fast_ns(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;

  do {
    uVar7 = _DAT_c0840a80;
    iVar2 = (_DAT_c0840a80 & 1) * 0x30;
    uVar3 = *(uint *)(iVar2 + -0x3f7bf550);
    iVar4 = *(int *)(iVar2 + -0x3f7bf54c);
    lVar8 = (*(code *)**(undefined4 **)(iVar2 + -0x3f7bf578))();
    uVar6 = *(uint *)(iVar2 + -0x3f7bf55c);
  } while (uVar7 != _DAT_c0840a80);
  lVar8 = lVar8 - *(longlong *)(iVar2 + -0x3f7bf568);
  lVar1 = (ulonglong)((uint)lVar8 & *(uint *)(iVar2 + -0x3f7bf570)) *
          (ulonglong)*(uint *)(iVar2 + -0x3f7bf560);
  uVar7 = (uint)lVar1;
  uVar5 = *(uint *)(iVar2 + -0x3f7bf560) *
          ((uint)((ulonglong)lVar8 >> 0x20) & *(uint *)(iVar2 + -0x3f7bf56c)) +
          (int)((ulonglong)lVar1 >> 0x20) +
          *(int *)(iVar2 + -0x3f7bf554) + (uint)CARRY4(uVar7,*(uint *)(iVar2 + -0x3f7bf558));
  uVar7 = uVar7 + *(uint *)(iVar2 + -0x3f7bf558) >> (uVar6 & 0xff) | uVar5 << (0x20 - uVar6 & 0xff)
          | uVar5 >> (uVar6 - 0x20 & 0xff);
  return CONCAT44((uVar5 >> (uVar6 & 0xff)) + iVar4 + (uint)CARRY4(uVar7,uVar3),uVar7 + uVar3);
}

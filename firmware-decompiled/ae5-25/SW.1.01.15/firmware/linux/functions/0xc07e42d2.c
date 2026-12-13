// 功能：功能未能确认；可见对 alloc_large_system_hash、cmpxchg_futex_value_locked 的调用。
// 名称：futex_init
// 地址：0xc07e42d2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 futex_init(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uStack_20;
  undefined1 auStack_1c [8];

  DAT_c08008c4 = 0x100;
  DAT_c08008c0 = alloc_large_system_hash("futex",0xc,0x100,0,0,&uStack_20,0,0x100,0x100);
  DAT_c08008c4 = 1 << (uStack_20 & 0xff);
  iVar2 = cmpxchg_futex_value_locked(auStack_1c,0,0,0);
  iVar1 = DAT_c08008c4;
  iVar3 = 0;
  iVar4 = DAT_c08008c0 + 4;
  if (iVar2 == -0xe) {
    DAT_c08008c8 = 1;
  }
  while (bVar5 = iVar1 != iVar3, iVar3 = iVar3 + 1, bVar5) {
    *(undefined4 *)(iVar4 + -4) = 0;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    iVar4 = iVar4 + 0xc;
  }
  return 0;
}

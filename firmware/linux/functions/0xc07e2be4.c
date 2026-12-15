// 功能：通过 alloc_large_system_hash 分配 PID 哈希表，并把生成的哈希桶数组清零。
// 名称：pidhash_init
// 地址：0xc07e2be4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pidhash_init(void)

{
  int iVar1;
  int iVar2;

  iVar1 = alloc_large_system_hash(&DAT_c074e20c,4,0,0x12,3,&DAT_c0808f08,0,0,0x1000);
  _DAT_c08384c8 = iVar1;
  for (iVar2 = 0; iVar2 != 0x10; iVar2 = iVar2 + 1) {
    *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
  }
  return;
}

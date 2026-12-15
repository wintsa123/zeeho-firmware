// 功能：初始化进程创建资源：创建 task_struct slab 缓存并调用 arch_task_cache_init，按物理内存与位宽计算最大线程数（限制在 20 至 0x3fffffff 并取半分配给相关配额）。
// 名称：fork_init
// 地址：0xc07e23b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fork_init(void)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;

  _DAT_c0837b84 = kmem_cache_create("task_struct",0x480,0x40,0x40000,0);
  arch_task_cache_init();
  if (0x2d - LZCOUNT(DAT_c08008e4) < 0x41) {
    uVar3 = div64_u64(DAT_c08008e4 << 0xc,DAT_c08008e4 >> 0x14,0x10000,0);
  }
  else {
    uVar3 = 0x3fffffff;
  }
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  _DAT_c0837b8c = (uint)uVar3;
  bVar2 = iVar1 == 0;
  if (iVar1 == 0) {
    bVar2 = _DAT_c0837b8c < 0x40000000;
  }
  if (bVar2) {
    if (iVar1 == 0 && _DAT_c0837b8c < 0x14) {
      _DAT_c0837b8c = 0x14;
    }
  }
  else {
    _DAT_c0837b8c = 0x3fffffff;
  }
  DAT_c0804910 = (int)_DAT_c0837b8c >> 1;
  DAT_c0804914 = DAT_c0804910;
  DAT_c0804938 = DAT_c0804910;
  DAT_c080493c = DAT_c0804910;
  DAT_c08088a4 = DAT_c0804910;
  DAT_c08088a8 = DAT_c0804910;
  DAT_c08088ac = DAT_c0804910;
  DAT_c08088b0 = DAT_c0804910;
  DAT_c08088b4 = DAT_c0804910;
  DAT_c08088b8 = DAT_c0804910;
  DAT_c08088bc = DAT_c0804910;
  return;
}

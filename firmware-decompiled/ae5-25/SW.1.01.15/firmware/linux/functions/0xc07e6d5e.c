// 功能：初始化内核 slab 分配器基础：设置各全局链表头，创建 kmem_cache 引导缓存与 kmalloc-node 缓存，初始化尺寸索引表与节点元数据，最后创建各 kmalloc 缓存。
// 名称：kmem_cache_init
// 地址：0xc07e6d5e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kmem_cache_init(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  uint *puVar4;

  DAT_c07fb5dc = &DAT_c07fb5d8;
  DAT_c07fb5a8 = &DAT_c07fb5a8;
  DAT_c07fb5ac = &DAT_c07fb5a8;
  DAT_c07fb5a0 = &DAT_c07fb5a0;
  DAT_c07fb5a4 = &DAT_c07fb5a0;
  DAT_c07fb5b0 = &DAT_c07fb5b0;
  DAT_c07fb5b4 = &DAT_c07fb5b0;
  DAT_c07fb5e0 = &DAT_c07fb5e0;
  DAT_c07fb5e4 = &DAT_c07fb5e0;
  DAT_c07fb5d8 = &DAT_c07fb5d8;
  DAT_c07fb5e8 = &DAT_c07fb5e8;
  DAT_c07fb5ec = &DAT_c07fb5e8;
  DAT_c07fb5c8 = 0;
  DAT_c07fb5cc = 0;
  DAT_c07fb5c4 = 0;
  DAT_c07fb5bc = 0;
  DAT_c07fb5d4 = 0;
  DAT_c07fb5b8 = 0;
  DAT_c07fb600 = 0;
  DAT_c07fb604 = 0;
  DAT_c07fb5fc = 0;
  DAT_c07fb5f4 = 0;
  DAT_c07fb60c = 0;
  DAT_c07fb5f0 = 0;
  DAT_c0800980 = 0;
  _DAT_c084248c = &DAT_c08196d8;
  if (DAT_c07fb59c == '\0') {
    puVar4 = DAT_c08008e4;
    if ((uint *)0x2000 < DAT_c08008e4) {
      puVar4 = (uint *)&DAT_c0843240;
    }
    if ((uint *)0x2000 < DAT_c08008e4) {
      *puVar4 = (uint)((uint *)0x2000 < DAT_c08008e4);
    }
  }
  create_boot_cache(&DAT_c08196d8,"kmem_cache",0x5c,0x2000);
  puVar3 = _DAT_c084248c;
  iVar2 = (int)DAT_c0818bc0;
  puVar1 = (undefined4 *)((int)DAT_c0818bc0 + 4);
  DAT_c0818bc0 = _DAT_c084248c + 0x44;
  *puVar1 = _DAT_c084248c + 0x44;
  *(int *)(puVar3 + 0x44) = iVar2;
  *(undefined ***)(puVar3 + 0x48) = &DAT_c0818bc0;
  _DAT_c0842490 = 1;
  _DAT_c08424ac = create_kmalloc_cache("kmalloc-node",0x40,0x2000);
  _DAT_c0842490 = 2;
  setup_kmalloc_cache_index_table();
  init_list_constprop_0(_DAT_c084248c,&DAT_c07fb5a0);
  init_list_constprop_0(_DAT_c08424ac,&DAT_c07fb5d8);
  create_kmalloc_caches(0x2000);
  return;
}

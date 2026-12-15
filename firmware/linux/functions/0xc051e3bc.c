// 功能：为新队列创建 icq：分配并初始化 icq，按锁保护插入 ioc radix tree 与队列链表，调用 icq init 回调；若并发插入已存在则回退查找并释放新对象。
// 名称：ioc_create_icq
// 地址：0xc051e3bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int * ioc_create_icq(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)**(undefined4 **)(param_2 + 0xc);
  piVar1 = (int *)kmem_cache_alloc(*puVar4,param_3 | 0x8000,param_3,*(undefined4 **)(param_2 + 0xc),
                                   param_4);
  if (piVar1 != (int *)0x0) {
    iVar2 = radix_tree_maybe_preload(param_3);
    if (iVar2 < 0) {
      kmem_cache_free(*puVar4,piVar1);
      return (int *)0x0;
    }
    piVar1[1] = param_1;
    piVar3 = piVar1 + 2;
    *piVar1 = param_2;
    piVar1[5] = 0;
    piVar1[2] = (int)piVar3;
    piVar1[3] = (int)piVar3;
    piVar1[4] = 0;
    disableIRQinterrupts();
    iVar2 = __radix_tree_insert(param_1 + 0x18,*(undefined4 *)(param_2 + 0x208),0,piVar1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x24);
      piVar1[4] = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar1 + 4;
      }
      *(undefined4 *)(param_1 + 0x24) = piVar1 + 4;
      iVar2 = *(int *)(param_2 + 0x2d8);
      piVar1[5] = param_1 + 0x24;
      *(int **)(iVar2 + 4) = piVar3;
      piVar1[2] = iVar2;
      *(int **)(param_2 + 0x2d8) = piVar3;
      piVar1[3] = param_2 + 0x2d8;
      if ((code *)puVar4[0xe] != (code *)0x0) {
        (*(code *)puVar4[0xe])(piVar1);
      }
    }
    else {
      kmem_cache_free(*puVar4,piVar1);
      piVar1 = (int *)ioc_lookup_icq(param_1,param_2);
      if (piVar1 == (int *)0x0) {
        printk(&DAT_c0760908);
      }
    }
    enableIRQinterrupts();
  }
  return piVar1;
}

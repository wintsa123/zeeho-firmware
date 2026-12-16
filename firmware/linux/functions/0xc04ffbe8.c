// 功能：按 uid 查找或创建 key_user：在 key_user_tree 红黑树中查找，未命中则从 kmem_cache 分配并初始化 qnkeys/qnbytes 计数与互斥锁，再插入红黑树。
// 名称：key_user_lookup
// 地址：0xc04ffbe8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * key_user_lookup(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar3 = (int *)0x0;
  piVar5 = (int *)0x0;
  while( true ) {
    piVar2 = _DAT_c0845db0;
    if (_DAT_c0845db0 == (int *)0x0) {
      piVar4 = (int *)&DAT_c0845db0;
    }
    else {
      do {
        piVar3 = piVar2;
        piVar4 = piVar3 + 2;
        if ((uint)piVar3[9] <= param_1) {
          if (param_1 <= (uint)piVar3[9]) {
            piVar2 = piVar3 + 6;
            HintPreloadData(piVar2);
            do {
              ExclusiveAccess(piVar2);
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = *piVar2 + 1;
            kfree(piVar5);
            return piVar3;
          }
          piVar4 = piVar3 + 1;
        }
        piVar2 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
    if (piVar5 != (int *)0x0) break;
    piVar5 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if (piVar5 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  piVar5[6] = 1;
  piVar5[9] = param_1;
  piVar5[7] = 0;
  piVar5[10] = 0;
  piVar5[8] = 0;
  piVar5[0xb] = 0;
  __mutex_init(piVar5 + 3,"&candidate->cons_lock",&DAT_c0845db4,1,param_4);
  piVar5[1] = 0;
  piVar5[2] = 0;
  *piVar5 = (int)piVar3;
  *piVar4 = (int)piVar5;
  rb_insert_color(piVar5,&DAT_c0845db0);
  return piVar5;
}

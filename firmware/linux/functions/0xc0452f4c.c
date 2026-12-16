// 功能：查询模块依赖链是否已引用目标模块，否则 try_module_get 并分配 link 节点将依赖双向挂入两个模块。
// 名称：ref_module
// 地址：0xc0452f4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ref_module(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_2 != (int *)0x0) {
    piVar3 = (int *)param_2[0x54];
    while( true ) {
      if (param_2 + 0x54 == piVar3) {
        if (*param_2 == 3) {
                    /* WARNING: Subroutine does not return */
          symbol_put_addr_part_0();
        }
        if (*param_2 == 1) {
          return 0xfffffff0;
        }
        iVar1 = try_module_get(param_2);
        if (iVar1 == 0) {
          return 0xfffffffe;
        }
        piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
        if (piVar3 == (int *)0x0) {
          printk(&DAT_c0750d28,param_1 + 0xc);
          module_put(param_2);
          return 0xfffffff4;
        }
        iVar1 = param_2[0x54];
        piVar3[4] = param_1;
        piVar3[5] = (int)param_2;
        *(int **)(iVar1 + 4) = piVar3;
        param_2[0x54] = (int)piVar3;
        iVar2 = *(int *)(param_1 + 0x158);
        *piVar3 = iVar1;
        piVar3[1] = (int)(param_2 + 0x54);
        *(int **)(iVar2 + 4) = piVar3 + 2;
        piVar3[2] = iVar2;
        *(int **)(param_1 + 0x158) = piVar3 + 2;
        piVar3[3] = param_1 + 0x158;
        return 0;
      }
      if (param_1 == piVar3[4]) break;
      piVar3 = (int *)*piVar3;
    }
  }
  return 0;
}

// 功能：注册模块 unwind 表：分配描述节点，二分查找表项起始地址，记录 core/init 地址范围与索引范围，并挂入全局链表
// 名称：unwind_table_add
// 地址：0xc0411664
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unwind_table_add(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;

  puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0,param_3,param_4,param_4);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = param_1;
    puVar4[4] = param_1 + param_2;
    uVar5 = param_1 + param_2;
    while (iVar1 = (int)(uVar5 - param_1) >> 4, param_1 < uVar5) {
      uVar6 = param_1 + iVar1 * 8;
      if (*(uint *)(param_1 + iVar1 * 8) < 0x40000000) {
        uVar5 = uVar6;
      }
      else {
        param_1 = uVar6 + 8;
      }
    }
    puVar4[3] = uVar5;
    puVar4[5] = param_3;
    puVar4[6] = param_4 + param_3;
    disableIRQinterrupts();
    *puVar4 = &SUB_c0804fec;
    puVar2 = DAT_c0804ff0;
    puVar3 = puVar4;
    puVar4[1] = DAT_c0804ff0;
    DAT_c0804ff0 = puVar3;
    *puVar2 = puVar4;
  }
  return;
}

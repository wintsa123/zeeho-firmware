// 功能：替换 xt 表当前生效的 entries 数据：分配新的表信息描述结构与 entries 指针数组（<0x1001 用 __kmalloc，否则 vmalloc_node），禁用 BH 后原子替换 table 私有表指针并返回旧表，失败写入错误码 -ENOMEM/-EAGAIN。
// 名称：xt_replace_table
// 地址：0xc064dd98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int xt_replace_table(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(undefined4 **)(param_3 + 0x38) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
LAB_c064ddde:
    *param_4 = 0xfffffff4;
    return 0;
  }
  if (*(int *)(param_3 + 0x34) != 0) {
    uVar2 = *(int *)(param_3 + 0x34) * 8;
    if (uVar2 < 0x1001) {
      uVar3 = __kmalloc(uVar2,0x24000c0);
      *puVar1 = uVar3;
    }
    else {
      uVar3 = vmalloc_node(uVar2,0);
      *puVar1 = uVar3;
    }
    if (**(int **)(param_3 + 0x38) == 0) goto LAB_c064ddde;
  }
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar4 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar4 + 4) == param_2) {
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(iVar4 + 8);
    *(int *)(param_1 + 0xc) = param_3;
    __local_bh_enable_ip(0xc064de08,0x200);
    return iVar4;
  }
  __local_bh_enable_ip(0xc064de28,0x200);
  *param_4 = 0xfffffff5;
  return 0;
}

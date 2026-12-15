// 功能：扩展 nameidata 栈存储：当任务内嵌的 nameidata 栈不足时，从 slab 缓存分配新的栈帧（不同 GFP 标志分两次尝试），并把当前帧的 saved 链表/深度等字段拷贝到新对象；失败返回 -ENOMEM 或 -ENOMEM 对应的负错误码。
// 名称：__nd_alloc_stack
// 地址：0xc049871c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __nd_alloc_stack(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if ((*(uint *)(param_1 + 0x24) & 0x40) == 0) {
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424bc,0x24000c0,param_3,0xc0842494,param_4);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
  }
  else {
    puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424bc,0x2080020,param_3,0xc0842494,param_4);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xfffffff6;
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  uVar4 = *(undefined4 *)(param_1 + 0x4c);
  *puVar1 = *(undefined4 *)(param_1 + 0x40);
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  uVar3 = *(undefined4 *)(param_1 + 0x58);
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  puVar1[4] = *(undefined4 *)(param_1 + 0x50);
  puVar1[5] = uVar2;
  puVar1[6] = uVar3;
  puVar1[7] = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 100);
  uVar3 = *(undefined4 *)(param_1 + 0x68);
  uVar4 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 **)(param_1 + 0x3c) = puVar1;
  puVar1[8] = *(undefined4 *)(param_1 + 0x60);
  puVar1[9] = uVar2;
  puVar1[10] = uVar3;
  puVar1[0xb] = uVar4;
  return 0;
}

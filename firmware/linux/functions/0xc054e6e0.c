// 功能：创建 struct clk 句柄：从 kmem_cache 分配（失败返回错误指针 0xfffffff4/-ENOMEM），填写 core 指针、设备指针、consumer id/con_id 并将引用计数字段初始化为 -1；随后持 prepare 锁把新句柄的链表节点（+0x14）插入 core+0x60 的在册 clk 链表表头并记录归属，解锁后返回句柄。
// 名称：__clk_create_clk.part.0
// 地址：0xc054e6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __clk_create_clk_part_0(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)&DAT_fffffff4;
  }
  else {
    iVar3 = *param_1;
    piVar2[1] = param_2;
    piVar2[2] = param_3;
    piVar2[4] = -1;
    *piVar2 = iVar3;
    clk_prepare_lock();
    iVar4 = *param_1;
    iVar3 = *(int *)(iVar4 + 0x60);
    piVar2[5] = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 4) = piVar2 + 5;
    }
    puVar1 = (undefined4 *)(iVar4 + 0x60);
    *puVar1 = piVar2 + 5;
    piVar2[6] = (int)puVar1;
    clk_prepare_unlock();
  }
  return piVar2;
}

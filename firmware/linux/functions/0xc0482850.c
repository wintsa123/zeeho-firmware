// 功能：vmalloc seq_file 的 next：递增 *pos 的 64 位序号，从当前 vmap_area 的 list 节点取下一个，若到达表头则返回 NULL，否则返回下一个 vmap_area。
// 名称：s_next
// 地址：0xc0482850
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * s_next(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  puVar1 = *(undefined4 **)(param_2 + 0x18) + -6;
  if (*(undefined4 **)(param_2 + 0x18) == &DAT_c0818c70) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

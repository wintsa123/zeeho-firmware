// 功能：添加 static_vm_early。
// 名称：add_static_vm_early
// 地址：0xc07e097e
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_static_vm_early(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;

  vm_area_add_early();
  for (puVar2 = DAT_c08054c0;
      ((undefined4 **)puVar2 != &DAT_c08054c0 && ((uint)puVar2[-7] <= *(uint *)(param_1 + 4)));
      puVar2 = (undefined4 *)*puVar2) {
  }
  piVar1 = (int *)puVar2[1];
  puVar2[1] = param_1 + 0x20;
  *(undefined4 **)(param_1 + 0x20) = puVar2;
  *(int **)(param_1 + 0x24) = piVar1;
  *piVar1 = param_1 + 0x20;
  return;
}

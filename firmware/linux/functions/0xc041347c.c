// 功能：解除 ioremap 映射：先检查是否在保留区间内，找到 vm_area 后按段映射或 vunmap 释放
// 名称：__iounmap
// 地址：0xc041347c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __iounmap(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;

  param_1 = param_1 & 0xfffff000;
  puVar2 = DAT_c08054c0;
  if ((undefined4 **)DAT_c08054c0 != &DAT_c08054c0) {
    do {
      if (param_1 < (uint)puVar2[-7]) break;
      if (param_1 < (uint)(puVar2[-7] + puVar2[-6])) {
        if (puVar2 != (undefined4 *)0x20) {
          return;
        }
        break;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c08054c0);
  }
  iVar1 = find_vm_area(param_1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) < 0)) {
    unmap_area_sections(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
  }
  vunmap(param_1);
  return;
}

// 功能：为向量页 VMA 返回名称 [vectors]，其他 VMA 返回 NULL
// 名称：arch_vma_name
// 地址：0xc040e804
// 组件：Linux
// 反编译器：Ghidra 12.2

char * arch_vma_name(undefined4 *param_1)

{
  char *pcVar1;

  if (param_1 == &DAT_c0804cd0) {
    pcVar1 = "[vectors]";
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

// 功能：判断地址是否为内核文本地址：检查核心内核文本、模块文本以及初始化/特殊文本段，返回是否可执行。
// 名称：__kernel_text_address
// 地址：0xc042e9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __kernel_text_address(code *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((((__turn_mmu_on <= param_1) && (param_1 <= &UNK_c06cee8f)) ||
      ((DAT_c0800804 == 0 &&
       ((__mmap_switched <= param_1 && (param_1 <= init_reserve_notifier + 3)))))) ||
     (iVar1 = is_module_text_address(param_1), iVar1 != 0)) {
    return 1;
  }
  uVar2 = 0;
  if (&UNK_c07de2df < param_1) {
    if (init_reserve_notifier + 3 < param_1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

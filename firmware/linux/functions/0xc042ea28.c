// 功能：判断地址是否属于内核文本：包含 RCU、调度器特殊标志检查，再复用 __kernel_text_address 判断核心与模块文本。
// 名称：kernel_text_address
// 地址：0xc042ea28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernel_text_address(code *param_1)

{
  undefined4 uVar1;

  if (((param_1 < __turn_mmu_on) || (&UNK_c06cee8f < param_1)) &&
     ((DAT_c0800804 != 0 || ((param_1 < __mmap_switched || (init_reserve_notifier + 3 < param_1)))))
     ) {
    uVar1 = is_module_text_address();
    return uVar1;
  }
  return 1;
}

// 功能：延迟递减 static key：检查已初始化后，用 key 内嵌的延迟时长与 delayed_work 调用 __static_key_slow_dec。
// 名称：static_key_slow_dec_deferred
// 地址：0xc04603e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void static_key_slow_dec_deferred(int param_1)

{
  if (DAT_c0800808 == '\0') {
    warn_slowpath_fmt("kernel/jump_label.c",0xb4,"%s used before call to jump_label_init",
                      "static_key_slow_dec_deferred");
  }
  __static_key_slow_dec(param_1,*(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
  return;
}

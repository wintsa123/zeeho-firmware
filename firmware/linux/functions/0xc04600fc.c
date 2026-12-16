// 功能：刷新 static key 延迟工作：检查 jump_label_init 已调用，再 flush_delayed_work 等待延迟更新完成。
// 名称：static_key_deferred_flush
// 地址：0xc04600fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void static_key_deferred_flush(int param_1)

{
  if (DAT_c0800808 == '\0') {
    warn_slowpath_fmt("kernel/jump_label.c",0xbb,"%s used before call to jump_label_init",
                      "static_key_deferred_flush");
    flush_delayed_work(param_1 + 0x10);
    return;
  }
  flush_delayed_work(param_1 + 0x10);
  return;
}

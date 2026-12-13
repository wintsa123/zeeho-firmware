// 功能：功能未能确认；可见对 printk、__local_bh_enable_ip 的调用。
// 名称：nf_log_buf_close
// 地址：0xc06c8a78
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_log_buf_close(int *param_1)

{
  *(undefined1 *)((int)param_1 + *param_1 + 4) = 0;
  printk("%s\n",param_1 + 1);
  if (param_1 == (int *)&DAT_c084cc0c) {
    DAT_c082fae8 = param_1;
    __local_bh_enable_ip(0xc06c8aa2,0x200);
    return;
  }
  kfree(param_1);
  return;
}

// 功能：将调用转交给 update_curr_dl，不传入参数。
// 名称：task_tick_dl
// 地址：0xc0439d30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0439d4a) */
/* WARNING: Removing unreachable block (ram,0xc0439d5a) */
/* WARNING: Removing unreachable block (ram,0xc0439d5c) */
/* WARNING: Removing unreachable block (ram,0xc0439d60) */
/* WARNING: Removing unreachable block (ram,0xc0439d64) */
/* WARNING: Removing unreachable block (ram,0xc0439d70) */
/* WARNING: Removing unreachable block (ram,0xc0439d7a) */

void task_tick_dl(void)

{
  update_curr_dl();
  return;
}

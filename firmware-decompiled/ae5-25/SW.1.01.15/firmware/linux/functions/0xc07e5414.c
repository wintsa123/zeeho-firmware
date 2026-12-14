// 功能：初始化回写域并注册 CPU 热插拔回调：调用 wb_domain_init 建立全局 writeback 域（失败触发异常），再登记 mm/writeback:online 与 mm/writeback:dead 两个状态用于管理每 CPU 回写。
// 名称：page_writeback_init
// 地址：0xc07e5414
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_writeback_init(void)

{
  code *pcVar1;
  int iVar2;

  iVar2 = wb_domain_init(0xc0842348,0x24000c0);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e5426);
    (*pcVar1)();
  }
  __cpuhp_setup_state(0x74,"mm/writeback:online",1,0xc046a6a5,0,0);
  __cpuhp_setup_state(0xd,"mm/writeback:dead",1,0,0xc046a6a5,0);
  return;
}

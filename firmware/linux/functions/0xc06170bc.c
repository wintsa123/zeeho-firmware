// 功能：注销网络协议族：family<=42 时清空 net_families[family]，synchronize_sched 等待在途使用结束并打印注销信息。
// 名称：sock_unregister
// 地址：0xc06170bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_unregister(uint param_1)

{
  code *pcVar1;

  if (0x2a < param_1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06170e2);
    (*pcVar1)();
  }
  *(undefined4 *)(&DAT_c0800d3c + param_1 * 4) = 0;
  synchronize_sched();
  printk(&DAT_c07838f0,param_1);
  return;
}

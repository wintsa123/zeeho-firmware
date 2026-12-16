// 功能：skb 一致性检查失败时的崩溃报告：从 skb 取各长度/指针字段(dev 为空显示<NULL>)用 printk 打印诊断格式串，然后调用 software_udf(2,...) 触发未定义指令使内核崩溃，不返回。
// 名称：skb_panic
// 地址：0xc06c8a30
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_panic(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 0x14);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "<NULL>";
  }
  printk(&DAT_c0783bcc,param_4,param_3,*(undefined4 *)(param_1 + 0x54),param_2,
         *(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xa8),
         *(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xa0),pcVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc06c8a74);
  (*pcVar1)();
}

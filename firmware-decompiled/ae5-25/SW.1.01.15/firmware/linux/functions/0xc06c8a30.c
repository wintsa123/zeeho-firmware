// 功能：功能未能确认；可见对 printk、software_udf 的调用。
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

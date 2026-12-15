// 功能：设置设备别名：检查 RTNL 锁，长度超过 255 返回 -EINVAL；长度为 0 时释放旧别名并置空，否则 krealloc 扩容后复制内容并补 NUL，返回别名长度或 -ENOMEM。
// 名称：dev_set_alias
// 地址：0xc0628370
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dev_set_alias(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  void *__dest;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x4d6);
    dump_stack();
  }
  if (0xff < param_3) {
    return 0xffffffea;
  }
  if (param_3 == 0) {
    kfree(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0;
  }
  __dest = (void *)krealloc(*(undefined4 *)(param_1 + 0x18),param_3 + 1,0x24000c0);
  if (__dest == (void *)0x0) {
    return 0xfffffff4;
  }
  *(void **)(param_1 + 0x18) = __dest;
  mmiocpy(__dest,param_2,param_3);
  *(undefined1 *)(*(int *)(param_1 + 0x18) + param_3) = 0;
  return param_3;
}

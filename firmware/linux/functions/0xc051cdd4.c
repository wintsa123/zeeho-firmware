// 功能：sysfs 写队列写缓存策略：解析 write back、write through 或 none，置位或清除 WRITE_CACHE/FUA 标志，非法输入返回 -EINVAL。
// 名称：queue_wc_store
// 地址：0xc051cdd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 queue_wc_store(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = strncmp(param_2,"write back",10);
  if (iVar1 == 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 0x800000;
  }
  else {
    iVar1 = strncmp(param_2,"write through",0xd);
    if ((iVar1 != 0) && (iVar1 = strncmp(param_2,"none",4), iVar1 != 0)) {
      return 0xffffffea;
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xff7fffff;
  }
  enableIRQinterrupts();
  return param_3;
}

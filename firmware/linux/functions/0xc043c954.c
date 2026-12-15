// 功能：将环形缓冲中的一条日志格式化为文本：按需附加前缀与时间戳，把消息正文复制到目标缓冲，处理续行与字典。
// 名称：msg_print_text
// 地址：0xc043c954
// 组件：Linux
// 反编译器：Ghidra 12.2

int msg_print_text(int param_1,undefined4 param_2,int param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  size_t __n;
  size_t __n_00;
  void *__s;

  __n_00 = (size_t)*(ushort *)(param_1 + 10);
  iVar3 = 0;
  __s = (void *)(param_1 + 0x10);
  do {
    while( true ) {
      pvVar1 = memchr(__s,10,__n_00);
      __n = (int)pvVar1 - (int)__s;
      if (pvVar1 != (void *)0x0) break;
      pvVar1 = (void *)0x0;
      pvVar4 = (void *)0x0;
      __n = __n_00;
      if (param_3 != 0) goto LAB_c043c980;
LAB_c043c9da:
      iVar2 = print_prefix(param_1,param_2,param_3);
      iVar3 = iVar3 + 1 + __n + iVar2;
      __s = pvVar4;
      if (pvVar4 == (void *)0x0) {
        return iVar3;
      }
    }
    pvVar1 = (void *)((int)pvVar1 + 1);
    __n_00 = __n_00 - ((int)pvVar1 - (int)__s);
    pvVar4 = pvVar1;
    if (param_3 == 0) goto LAB_c043c9da;
LAB_c043c980:
    iVar2 = print_prefix(param_1,param_2,0);
    if ((uint)(param_4 - iVar3) <= __n + 1 + iVar2) {
      return iVar3;
    }
    iVar2 = print_prefix(param_1,param_2,param_3 + iVar3);
    iVar5 = __n + iVar3 + iVar2;
    mmiocpy((void *)(param_3 + iVar3 + iVar2),__s,__n);
    iVar3 = iVar5 + 1;
    *(undefined1 *)(param_3 + iVar5) = 10;
    __s = pvVar1;
    if (pvVar1 == (void *)0x0) {
      return iVar3;
    }
  } while( true );
}

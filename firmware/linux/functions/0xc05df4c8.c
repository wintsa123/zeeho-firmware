// 功能：Android 已启用函数列表 sysfs 写入：mutex_lock 保护配置；配置已启用时返回 -EBUSY；否则清空函数链表，strlcpy 复制用户输入并 strim，按逗号 strsep 拆分为函数名，逐个与内置函数名 strcmp 后调用 android_enable_function 加入配置，遇非法名字打印错误。
// 名称：functions_store
// 地址：0xc05df4c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 functions_store(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char *__s1;
  char *__s2;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcStack_230;
  char *pcStack_22c;
  undefined1 auStack_228 [256];
  char acStack_128 [260];

  iVar3 = *(int *)(param_1 + 0x4c);
  iVar4 = iVar3 + 0x1c;
  mutex_lock(iVar4);
  if (*(char *)(iVar3 + 0x14) == '\0') {
    *(int *)(iVar3 + 4) = iVar3 + 4;
    *(int *)(iVar3 + 8) = iVar3 + 4;
    strlcpy(auStack_228,param_3,0x100);
    pcStack_230 = (char *)strim(auStack_228);
    bVar1 = false;
joined_r0xc05df518:
    if (pcStack_230 != (char *)0x0) {
      __s1 = strsep(&pcStack_230,",");
      if (__s1 != (char *)0x0) {
        strlcpy(acStack_128,iVar3 + 0x3c,0x100);
        pcStack_22c = acStack_128;
        do {
          __s2 = strsep(&pcStack_22c,",");
          if ((__s2 != (char *)0x0) && (iVar2 = strcmp(__s1,__s2), iVar2 == 0)) {
            if ((bVar1) || (iVar2 = android_enable_function(iVar3,&DAT_c0779170), iVar2 == 0)) {
              bVar1 = true;
            }
            else {
              printk(&DAT_c0779174,iVar2);
            }
            goto joined_r0xc05df518;
          }
        } while (pcStack_22c != (char *)0x0);
        iVar2 = android_enable_function(iVar3,__s1);
        if (iVar2 != 0) {
          printk(&DAT_c077919c,__s1,iVar2);
        }
      }
      goto joined_r0xc05df518;
    }
    mutex_unlock(iVar4);
  }
  else {
    mutex_unlock(iVar4);
    param_4 = 0xfffffff0;
  }
  return param_4;
}

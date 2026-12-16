// 功能：生成调度器 sysfs 的读内容：没有调度器时输出 none，否则遍历全局调度器链表，把当前项用方括号标出、其余按空格分隔，末尾追加换行并返回长度。
// 名称：elv_iosched_show
// 地址：0xc0519914
// 组件：Linux
// 反编译器：Ghidra 12.2

int elv_iosched_show(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *__s1;

  if ((*(int **)(param_1 + 0xc) == (int *)0x0) || (-1 < *(int *)(param_1 + 0x204) << 0x14)) {
    builtin_strncpy(param_2,"none\n",6);
    return 5;
  }
  puVar4 = DAT_c081c4d4 + -0x24;
  if ((undefined4 **)DAT_c081c4d4 == &DAT_c081c4d4) {
    iVar3 = 0;
  }
  else {
    __s1 = (char *)(**(int **)(param_1 + 0xc) + 100);
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = strcmp(__s1,(char *)(puVar4 + 0x19));
        if (iVar2 == 0) break;
        iVar2 = sprintf(param_2 + iVar3,"%s ",(char *)(puVar4 + 0x19));
        puVar1 = puVar4 + 0x24;
        puVar4 = (undefined4 *)*puVar1 + -0x24;
        iVar3 = iVar3 + iVar2;
        if ((undefined4 **)*puVar1 == &DAT_c081c4d4) goto LAB_c0519996;
      }
      iVar2 = sprintf(param_2 + iVar3,"[%s] ",__s1);
      puVar1 = puVar4 + 0x24;
      puVar4 = (undefined4 *)*puVar1 + -0x24;
      iVar3 = iVar3 + iVar2;
    } while ((undefined4 **)*puVar1 != &DAT_c081c4d4);
LAB_c0519996:
    param_2 = param_2 + iVar3;
  }
  param_2[0] = '\n';
  param_2[1] = '\0';
  return iVar3 + 1;
}

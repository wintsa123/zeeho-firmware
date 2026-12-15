// 功能：初始化 cftype 数组：为需要动态处理的项 kmemdup 复制模板并绑定子系统，静态项指向模板，重复初始化时告警。
// 名称：cgroup_init_cftypes
// 地址：0xc0456738
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
cgroup_init_cftypes(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;

  if (*param_2 != '\0') {
    pcVar3 = param_2;
    do {
      while( true ) {
        if ((*(int *)(pcVar3 + 0x50) != 0) || (*(int *)(pcVar3 + 0x5c) != 0)) {
          warn_slowpath_null("kernel/cgroup.c",0xec3);
        }
        if (*(int *)(pcVar3 + 0x6c) == 0) {
          puVar1 = &DAT_c08174fc;
        }
        else {
          puVar1 = (undefined4 *)&DAT_c08174d8;
        }
        if ((*(uint *)(pcVar3 + 0x44) & 0xffffefff) == 0) break;
        iVar2 = kmemdup(puVar1,0x24,0x24000c0,*(uint *)(pcVar3 + 0x44) & 0xffffefff,param_4);
        if (iVar2 == 0) {
          cgroup_exit_cftypes(param_2);
          return 0xfffffff4;
        }
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(pcVar3 + 0x44);
        *(int *)(pcVar3 + 0x5c) = iVar2;
        *(undefined4 *)(pcVar3 + 0x50) = param_1;
        pcVar3 = pcVar3 + 0x84;
        if (*pcVar3 == '\0') {
          return 0;
        }
      }
      *(undefined4 **)(pcVar3 + 0x5c) = puVar1;
      *(undefined4 *)(pcVar3 + 0x50) = param_1;
      pcVar3 = pcVar3 + 0x84;
    } while (*pcVar3 != '\0');
  }
  return 0;
}

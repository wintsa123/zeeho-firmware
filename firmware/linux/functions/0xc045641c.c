// 功能：按 cftype 的命名标志生成控制文件名：原样使用名称或按子系统前缀拼成 subsystem.name，并写入缓冲区。
// 名称：cgroup_file_name
// 地址：0xc045641c
// 组件：Linux
// 反编译器：Ghidra 12.2

char * cgroup_file_name(int param_1,char *param_2,char *param_3)

{
  char *param3;
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x50);
  if (((iVar1 == 0) || (*(int *)(param_2 + 0x48) << 0x1c < 0)) ||
     (*(int *)(*(undefined1 **)(param_1 + 0xa8) + 0x138) << 0x1e < 0)) {
    strncpy(param_3,param_2,0x62);
    return param_3;
  }
  param3 = *(char **)(iVar1 + 0x48);
  if (*(undefined1 **)(param_1 + 0xa8) != &DAT_c0841108) {
    param3 = *(char **)(iVar1 + 0x4c);
  }
  snprintf(param_3,0x62,"%s.%s",param3,param_2);
  return param_3;
}

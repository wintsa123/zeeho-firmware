// 功能：解析 cgroup_no_v1= 启动参数：支持 all 或逗号分隔的控制器名，把匹配子系统标记为不挂载 v1，并对无效名称告警。
// 名称：cgroup_no_v1
// 地址：0xc07e4408
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cgroup_no_v1(char *param_1)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char *pcStack_24;

  pcStack_24 = param_1;
  while( true ) {
    do {
      __s1 = strsep(&pcStack_24,",");
      if (__s1 == (char *)0x0) {
        return 1;
      }
    } while (*__s1 == '\0');
    iVar1 = strcmp(__s1,"all");
    if (iVar1 == 0) break;
    uVar2 = 0;
    piVar3 = &DAT_c06d0dd4;
    do {
      iVar4 = *piVar3;
      iVar1 = strcmp(__s1,*(char **)(iVar4 + 0x48));
      if ((iVar1 == 0) || (iVar1 = strcmp(__s1,*(char **)(iVar4 + 0x4c)), iVar1 == 0)) {
        _DAT_c0840ea4 = (ushort)(1 << (uVar2 & 0xff)) | _DAT_c0840ea4;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 != 7);
  }
  _DAT_c0840ea4 = 0xffff;
  return 1;
}

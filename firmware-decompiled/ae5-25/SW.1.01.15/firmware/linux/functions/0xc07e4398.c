// 功能：解析 cgroup_disable= 启动参数：按逗号拆分控制器名，遍历 cgroup_subsys 匹配后设置禁用标志。
// 名称：cgroup_disable
// 地址：0xc07e4398
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_disable(char *param_1)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char *pcStack_24;

  pcStack_24 = param_1;
  while (__s1 = strsep(&pcStack_24,","), __s1 != (char *)0x0) {
    if (*__s1 != '\0') {
      uVar2 = 0;
      piVar3 = &DAT_c06d0dd4;
      do {
        iVar4 = *piVar3;
        iVar1 = strcmp(__s1,*(char **)(iVar4 + 0x48));
        if ((iVar1 == 0) || (iVar1 = strcmp(__s1,*(char **)(iVar4 + 0x4c)), iVar1 == 0)) {
          DAT_c07fb170 = (ushort)(1 << (uVar2 & 0xff)) | DAT_c07fb170;
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar2 != 7);
    }
  }
  return 1;
}

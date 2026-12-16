// 功能：跟随 sysctl 符号链接：读取链接表项所属根的父表（若 +0x34 提供回调先调用取表），用 xlate_dir 解析父目录，再用 find_entry 按链接名找到目标条目；要求目标存在且不在注销中（+0x10==0），递增目标条目使用计数（+4），递减原 header 引用（归零则 unuse_table_part_0），把 header 与表项指针写回两个 inout 参数并返回 0，失败返回 -ENOENT。
// 名称：sysctl_follow_link
// 地址：0xc04caa54
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sysctl_follow_link(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  char *__s;
  int aiStack_1c [2];

  iVar1 = *(int *)(*param_2 + 4);
  if (*(code **)(iVar1 + 0x34) != (code *)0x0) {
    iVar1 = (**(code **)(iVar1 + 0x34))();
  }
  uVar2 = xlate_dir(iVar1,*(undefined4 *)(*param_1 + 0x20));
  if (uVar2 < 0xfffff001) {
    __s = *(char **)*param_2;
    aiStack_1c[0] = 0;
    sVar3 = strlen(__s);
    iVar1 = find_entry(aiStack_1c,uVar2,__s,sVar3);
    if ((iVar1 == 0) || (*(int *)(aiStack_1c[0] + 0x10) != 0)) {
      uVar2 = 0xfffffffe;
    }
    else {
      *(int *)(aiStack_1c[0] + 4) = *(int *)(aiStack_1c[0] + 4) + 1;
      iVar4 = *(int *)(*param_1 + 4) + -1;
      *(int *)(*param_1 + 4) = iVar4;
      if (iVar4 == 0) {
        unuse_table_part_0();
      }
      uVar2 = 0;
      *param_1 = aiStack_1c[0];
      *param_2 = iVar1;
    }
  }
  return uVar2;
}

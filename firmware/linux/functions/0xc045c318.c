// 功能：cpuset 文件系统 mount：获取 cgroup 文件系统类型，构造选项字符串 cpuset,noprefix,release_agent=/sbin/cpuset_release_agent 后调用其 mount。
// 名称：cpuset_mount
// 地址：0xc045c318
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpuset_mount(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  char acStack_59 [4];
  undefined4 auStack_55 [5];
  char acStack_41 [37];

  iVar2 = get_fs_type("cgroup");
  uVar5 = 0xffffffed;
  if (iVar2 != 0) {
    pcVar6 = "cpuset,noprefix,release_agent=/sbin/cpuset_release_agent";
    pcVar1 = acStack_59;
    do {
      pcVar7 = pcVar1;
      uVar5 = *(undefined4 *)(pcVar6 + 4);
      uVar3 = *(undefined4 *)(pcVar6 + 8);
      uVar4 = *(undefined4 *)(pcVar6 + 0xc);
      bVar8 = pcVar6 != "bin/cpuset_release_agent";
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      *(undefined4 *)(pcVar7 + 4) = uVar5;
      *(undefined4 *)(pcVar7 + 8) = uVar3;
      *(undefined4 *)(pcVar7 + 0xc) = uVar4;
      pcVar6 = pcVar6 + 0x10;
      pcVar1 = pcVar7 + 0x10;
    } while (bVar8);
    builtin_strncpy(pcVar7 + 0x10,"se_agent",9);
    uVar5 = (**(code **)(iVar2 + 8))(iVar2,param_2,param_3,acStack_59);
    put_filesystem(iVar2);
  }
  return uVar5;
}

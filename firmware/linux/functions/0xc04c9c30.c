// 功能：读取 /proc/version：从当前任务所属 uts_ns 的内核版本字符串结构取版本信息，用固定格式输出内核 release、"version" 字段、编译主机 root@b543642127df 与 gcc 9.2.1 工具链版本以及编译时间；返回 0。
// 名称：version_proc_show
// 地址：0xc04c9c30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 version_proc_show(undefined4 param_1)

{
  int iVar1;
  int aiStack_10 [2];

  iVar1 = *(int *)(*(int *)(*(int *)(((uint)aiStack_10 & 0xffffe000) + 0xc) + 0x334) + 4);
  aiStack_10[0] = iVar1 + 199;
  seq_printf(param_1,
             "%s version %s (root@b543642127df) (gcc version 9.2.1 20191025 (GNU Toolchain for the A-profile Architecture 9.2-2019.12 (arm-9.10)) ) %s\n"
             ,iVar1 + 4,iVar1 + 0x86);
  return 0;
}

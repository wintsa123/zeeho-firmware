// 功能：按 sysctl 表项 mode 检查当前进程权限：若当前处于初始用户命名空间（cred+0x14 为 0）则取 owner 位，否则若 in_egroup_p(0) 成立取 group 位、不成立取 other 位；将请求掩码 param_2 与对应权限位比较，缺少权限返回 -EACCES（0xfffffff3），否则返回 0。
// 名称：test_perm
// 地址：0xc04ca6d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 test_perm(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_10;

  if (*(int *)(*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x308) + 0x14) == 0) {
    param_1 = (int)param_1 >> 6;
  }
  else {
    uStack_10 = param_4;
    iVar2 = in_egroup_p(0);
    if (iVar2 != 0) {
      uVar1 = 0;
      if ((param_2 & ~((int)param_1 >> 3) & 7) != 0) {
        uVar1 = 0xfffffff3;
      }
      return uVar1;
    }
  }
  uVar1 = 0;
  if ((param_2 & ~param_1 & 7) != 0) {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}

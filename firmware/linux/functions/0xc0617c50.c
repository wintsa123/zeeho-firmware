// 功能：系统调用 recvmsg：按 fd 查 socket，调用 ___sys_recvmsg 接收并回写结果，随后 fput。
// 名称：__sys_recvmsg
// 地址：0xc0617c50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __sys_recvmsg(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [48];

  iVar1 = sockfd_lookup_light(param_1,&uStack_44,&iStack_48);
  if (iVar1 != 0) {
    uStack_44 = ___sys_recvmsg(iVar1,param_2,auStack_40,param_3,0);
    if (iStack_48 == 0) {
      return uStack_44;
    }
    fput(*(undefined4 *)(iVar1 + 0x10));
  }
  return uStack_44;
}

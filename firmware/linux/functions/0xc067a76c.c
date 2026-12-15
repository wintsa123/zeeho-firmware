// 功能：实现 sendpage 包装：未绑定且允许时自动绑定端口，若协议提供 sendpage 回调则调用，否则回退 sock_no_sendpage。
// 名称：inet_sendpage
// 地址：0xc067a76c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_sendpage(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(short *)(iVar3 + 0xe) == 0) {
    iVar1 = *(int *)(iVar3 + 0x20);
    if (*(char *)(iVar1 + 0x78) == '\0') {
      iVar1 = inet_autobind(iVar3);
      if (iVar1 != 0) {
        return 0xfffffff5;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar3 + 0x20) + 0x30);
      goto joined_r0xc067a7b4;
    }
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x20);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x30);
joined_r0xc067a7b4:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar2 = sock_no_sendpage(param_1,param_2,param_3,param_4);
    return uVar2;
  }
                    /* WARNING: Could not recover jumptable at 0xc067a78c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(iVar3);
  return uVar2;
}

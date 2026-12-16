// 功能：复制 sec_ctx。
// 名称：copy_sec_ctx
// 地址：0xc06923c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
copy_sec_ctx(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;

  uVar1 = *(ushort *)(param_1 + 2);
  iVar2 = nla_reserve(param_2,8,uVar1 + 8,param_4,param_4);
  if (iVar2 == 0) {
    return 0xffffffa6;
  }
  *(short *)(iVar2 + 4) = (short)(uVar1 + 8);
  *(undefined2 *)(iVar2 + 6) = 8;
  *(undefined1 *)(iVar2 + 9) = *param_1;
  *(undefined1 *)(iVar2 + 8) = param_1[1];
  uVar1 = *(ushort *)(param_1 + 2);
  *(ushort *)(iVar2 + 10) = uVar1;
  mmiocpy((void *)(iVar2 + 0xc),param_1 + 8,(uint)uVar1);
  return 0;
}

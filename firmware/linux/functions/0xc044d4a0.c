// 功能：读取 clock_desc。
// 名称：get_clock_desc
// 地址：0xc044d4a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_clock_desc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = fget(~(param_1 >> 3));
  if (iVar1 == 0) {
    uVar3 = 0xffffffea;
  }
  else {
    if ((*(int *)(*(int *)(iVar1 + 0x14) + 0x30) == -0x3fbb2be7) && (*(int *)(iVar1 + 0x78) != 0)) {
      *param_2 = iVar1;
      iVar2 = get_posix_clock();
      param_2[1] = iVar2;
      uVar3 = 0xffffffed;
      if (iVar2 != 0) {
        return 0;
      }
    }
    else {
      uVar3 = 0xffffffea;
    }
    fput(iVar1);
  }
  return uVar3;
}

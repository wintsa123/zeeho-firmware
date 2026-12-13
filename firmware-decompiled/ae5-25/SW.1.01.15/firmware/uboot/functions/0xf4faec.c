// 功能：功能未能确认；函数体调用了 FUN_00f57ef8、FUN_00f4f9a8。
// 名称：FUN_00f4faec
// 地址：0xf4faec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f4faec(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_28;
  int local_24;

  local_28 = param_1;
  local_24 = param_2;
  iVar1 = FUN_00f57ef8(param_3);
  local_24 = 0;
  iVar2 = FUN_00f4f9a8(param_1,param_2,param_3);
  if (((param_6 & 1) == 0) || (iVar2 < 0)) {
    if (((param_6 & 2) == 0) || (-1 < iVar2)) {
      iVar3 = FUN_00f4f934(param_1,param_2);
      local_28 = param_5 + 5 + iVar1;
      if ((param_2 - iVar3) + local_24 < local_28) {
        uVar4 = 0xffffffe4;
      }
      else {
        if (-1 < iVar2) {
          FUN_00f4fa6c(param_1,param_2,param_3);
          iVar3 = FUN_00f4f934(param_1,param_2);
        }
        FUN_00f083a8(param_1 + iVar3,&local_28,4);
        FUN_00f57d98(param_1 + iVar3 + 4,param_3,local_28);
        FUN_00f083a8(param_1 + iVar3 + 4 + iVar1 + 1,param_4,param_5);
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0xffffffc3;
    }
  }
  else {
    uVar4 = 0xffffffef;
  }
  return uVar4;
}

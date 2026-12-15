// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f57ed8、FUN_00f57dbc、FUN_00f58088、FUN_00f083a8，操作全局量 DAT_00f77610、DAT_00f64bac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f05f88
// 地址：0xf05f88
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f05f88(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_7c;
  undefined1 auStack_78 [100];

  local_7c = 10;
  FUN_00f57fa0(auStack_78,0,0x60);
  if ((DAT_00f77610 != 0) && (iVar1 = FUN_00f57ed8(), iVar1 != 0)) {
    FUN_00f57dbc(&local_7c,param_1);
    FUN_00f57dbc(&local_7c,&DAT_00f64bac);
    iVar1 = FUN_00f58088(DAT_00f77610,&local_7c);
    if ((iVar1 != 0) && (iVar2 = FUN_00f57ed8(&local_7c), 0 < iVar2)) {
      iVar1 = iVar1 + iVar2;
      iVar2 = FUN_00f58088(iVar1,&DAT_00f61c7c);
      if (iVar2 != 0 && iVar1 != 0) {
        iVar2 = (iVar2 - iVar1) + -1;
        if (param_3 <= iVar2) {
          iVar2 = param_3 + -1;
        }
        FUN_00f083a8(param_2,iVar1 + 1,iVar2);
        *(undefined1 *)(param_2 + iVar2) = 0;
        return iVar2;
      }
    }
  }
  return -1;
}

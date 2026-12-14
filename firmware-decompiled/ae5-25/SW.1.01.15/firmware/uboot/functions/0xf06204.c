// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f57ed8、FUN_00f57dbc、FUN_00f58088，操作全局量 DAT_00f77610、DAT_00f64bac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f06204
// 地址：0xf06204
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f06204(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 local_74;
  undefined1 auStack_70 [96];

  local_74 = 10;
  FUN_00f57fa0(auStack_70,0,0x60);
  if ((DAT_00f77610 != 0) && (iVar1 = FUN_00f57ed8(), iVar1 != 0)) {
    FUN_00f57dbc(&local_74,param_1);
    FUN_00f57dbc(&local_74,&DAT_00f64bac);
    iVar1 = FUN_00f58088(DAT_00f77610,&local_74);
    if (iVar1 != 0) {
      iVar2 = FUN_00f57ed8(&local_74);
      if (iVar1 + iVar2 != 0) {
        bVar3 = *(byte *)(iVar1 + iVar2 + 1) & 0xdf;
        if (bVar3 == 0x59) {
          *param_2 = 1;
          return 0;
        }
        if (bVar3 == 0x4e) {
          *param_2 = 0;
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}

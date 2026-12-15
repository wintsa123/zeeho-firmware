// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41a78、FUN_00f4296c、FUN_00f417a8、FUN_00f433d0、FUN_00f43464，操作全局量 LAB_00f4450c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f4441c
// 地址：0xf4441c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4441c(undefined4 param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_6c [2];
  undefined1 auStack_64 [12];
  undefined1 *local_58 [5];
  int local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 auStack_34 [8];
  int local_2c;

  local_6c[0] = param_1;
  iVar3 = FUN_00f41a78(local_58,local_6c,1);
  if (iVar3 != 0) {
    return iVar3;
  }
  local_40 = auStack_64;
  local_3c = 0xf9879e;
  iVar3 = FUN_00f4296c(local_58,local_6c[0]);
  puVar2 = local_58[0];
  if (iVar3 != 0) {
    return iVar3;
  }
  if (((local_40[0xb] & 0x20) != 0) || (local_44 == 0)) {
    return 6;
  }
  bVar1 = *(byte *)(local_44 + 0xb);
  if ((bVar1 & 1) == 0) {
    iVar3 = FUN_00f417a8(*local_58[0]);
    if ((iVar3 == 0) || ((bVar1 & 0x10) == 0)) {
LAB_00f4450c:
      iVar4 = FUN_00f433d0(local_58);
      if (iVar4 == 0 && iVar3 != 0) {
        iVar4 = FUN_00f43464(local_58[0],iVar3);
      }
      if (iVar4 == 0) {
        iVar3 = FUN_00f4186c(local_58[0]);
        return iVar3;
      }
      return iVar4;
    }
    if (iVar3 != *(int *)(puVar2 + 0x14)) {
      FUN_00f41528(auStack_34,local_58,0x24);
      local_2c = iVar3;
      iVar4 = FUN_00f42190(auStack_34,2);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_00f43210(auStack_34);
      if (iVar4 != 0) {
        if (iVar4 != 4) {
          return iVar4;
        }
        goto LAB_00f4450c;
      }
    }
  }
  return 7;
}

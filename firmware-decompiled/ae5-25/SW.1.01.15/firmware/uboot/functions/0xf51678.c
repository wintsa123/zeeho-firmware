// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f511a4、FUN_00f478d8、FUN_00f58054、FUN_00f51500，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f51678
// 地址：0xf51678
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f51678(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_1d;
  undefined1 local_1c;

  local_34 = 0;
  if (_DAT_00f9d008 == 0) {
    FUN_00f57fa0(0xf9d00c,0xff,0x10);
    _DAT_00f9d008 = 1;
  }
  iVar1 = FUN_00f511a4(param_1,param_2,param_3,&local_28,&local_34);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (param_4 != (uint *)0x0) {
      uVar2 = FUN_00f478d8(local_24);
      param_4[4] = local_34;
      param_4[6] = (uint)(uVar2 < 7);
      param_4[5] = 0;
      iVar1 = FUN_00f58054(0xf9d00c,&local_28,0x10);
      *param_4 = (uint)(iVar1 != 0);
      if ((iVar1 != 0) != 0) {
        local_30 = CONCAT13(local_25,CONCAT12(local_26,CONCAT11(local_27,local_28)));
        local_2c = CONCAT13(local_1c,CONCAT12(local_1d,CONCAT11(local_21,local_22)));
        iVar1 = FUN_00f51500(&local_30);
        if (iVar1 < 1) {
          if (iVar1 != 0) {
            *(int *)(param_1 + 0xe4c) = *(int *)(param_1 + 0xe4c) + 1;
          }
        }
        else {
          *(int *)(param_1 + 0xe48) = *(int *)(param_1 + 0xe48) + 1;
        }
        uVar4 = *(uint *)(param_1 + 0xa4);
        param_4[1] = local_2c & 0x3ffff;
        uVar2 = uVar4;
        if (0x3ff < (int)uVar4) {
          uVar2 = local_2c >> 0x18;
        }
        param_4[2] = local_30 & 0xfffff;
        if (0x3ff < (int)uVar4) {
          uVar2 = uVar2 >> 6;
        }
        param_4[3] = local_30 >> 0x16;
        if (0x3ff < (int)uVar4) {
          param_4[3] = local_30 >> 0x16 | uVar2 << 10;
        }
        param_4[7] = (local_30 >> 0x10 & 0x3f) >> 4;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}

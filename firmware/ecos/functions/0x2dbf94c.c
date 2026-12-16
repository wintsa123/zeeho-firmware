// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02d7e052、FUN_ram_02e6869e、FUN_ram_02d80464，使用字符串 "[PE DVD] parse: %d, use: %d "，并访问全局量 LAB_ram_02dbf9f4，根据条件分支处理。
// 名称：FUN_ram_02dbf94c
// 地址：0x2dbf94c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbf94c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar1 = FUN_ram_02db2476(param_1,4);
  if (iVar1 == 0) {
    return 0xfffffff7;
  }
  iVar1 = FUN_ram_02d7e052(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 != 0) {
    if (iVar1 == 3) {
      if (param_2 != 0x10) {
        if (param_2 < 0x11) {
          if (((param_2 != 4) && (param_2 != 8)) && (param_2 != 2)) {
            return 0xffffffe8;
          }
        }
        else if (((param_2 != 0x40) && (param_2 != 100)) && (param_2 != 0x20)) {
          return 0xffffffe8;
        }
      }
      uVar5 = 2;
      uVar3 = 0x6000000;
      uVar4 = 5;
    }
    else {
      uVar5 = 0;
      uVar3 = 0;
      uVar4 = 0;
    }
    uVar6 = 0;
    uVar7 = uVar5;
    goto LAB_ram_02dbf9f4;
  }
  if (param_2 == 0x10) {
LAB_ram_02dbf9a0:
    uVar6 = 7;
  }
  else if (param_2 < 0x11) {
    if ((param_2 == 4) || (param_2 == 8)) goto LAB_ram_02dbf9a0;
    if (param_2 == 2) {
      uVar6 = 0xb;
    }
    else {
LAB_ram_02dbf98c:
      uVar6 = 0;
    }
  }
  else {
    if ((param_2 == 0x40) || (param_2 == 100)) goto LAB_ram_02dbf9a0;
    if (param_2 != 0x20) goto LAB_ram_02dbf98c;
    uVar6 = 2;
  }
  uVar5 = 2;
  uVar3 = 0;
  uVar4 = uVar3;
  uVar7 = 0x80;
LAB_ram_02dbf9f4:
  iVar1 = *(int *)(param_1 + 4);
  if (((((iVar1 == 8) || (iVar1 == 4)) || (iVar1 == 0x80)) || (iVar1 == 0x20)) &&
     ((*(int *)(*(int *)(param_1 + 0x48c) + 0x4c8c) != -1 &&
      (*(int *)(*(int *)(param_1 + 0x48c) + 0x4c90) != -1)))) {
    FUN_ram_02e6869e("[PE DVD] parse: %d, use: %d\n");
    iVar2 = *(int *)(param_1 + 0x48c);
    iVar1 = *(int *)(iVar2 + 0x4c8c);
    if (iVar1 <= *(int *)(iVar2 + 0x4c90)) {
      iVar1 = iVar1 + *(int *)(iVar2 + 0x4a5c);
    }
    *(char *)(param_1 + 0x4d1) = (char)iVar1 - (char)*(int *)(iVar2 + 0x4c90);
    if (7 < *(byte *)(param_1 + 0x4d1)) {
      *(undefined1 *)(param_1 + 0x4d1) = 1;
    }
    FUN_ram_02e6869e("[PE DVD] bJumpCompensation: %d\n",*(undefined1 *)(param_1 + 0x4d1));
  }
  iVar1 = FUN_ram_02d80464(*(undefined4 *)(param_1 + 0x44),param_2,uVar7,uVar6,0,uVar5,uVar4,uVar3);
  if (iVar1 < 0) {
    return 0xfffffff7;
  }
  return 0;
}

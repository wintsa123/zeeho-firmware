// 功能：按路径与速率索引读取发射增益 TXAGC，保留不支持路径的返回分支。
// 名称：FUN_800549cc
// 地址：0x800549cc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_800549cc(int param_1,uint param_2,byte param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005062c(0x8020262c,0x80201140);
  }
  if ((1 < param_2) || (0x13 < param_3)) {
    if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) == 0) {
      return 0xff;
    }
    FUN_8005062c(0x80202638,param_2);
    return 0xff;
  }
  iVar1 = FUN_80054234(param_1,param_3);
  if (param_4 == 0xb) {
    if (param_2 == 0) {
      uVar3 = 0x7f;
    }
    else {
      uVar3 = uRam802019d8;
    }
  }
  else {
    uVar2 = 0;
    if (param_4 != 0xc) goto LAB_80054a80;
    if (param_2 == 0) {
      uVar3 = 0x7f00;
    }
    else {
      uVar3 = uRam802019dc;
    }
  }
  uVar2 = FUN_8004f0b0(0x4308,uVar3);
  uVar2 = uVar2 & 0xff;
LAB_80054a80:
  if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005062c(0x80202650,iVar1,uVar2);
  }
  uVar4 = 0;
  if (-1 < (int)(uVar2 + iVar1)) {
    uVar4 = uVar2 + iVar1 & 0xff;
  }
  if ((uRam802017e8 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005062c(0x80202660,param_2,param_3,uVar4);
  }
  return uVar4;
}

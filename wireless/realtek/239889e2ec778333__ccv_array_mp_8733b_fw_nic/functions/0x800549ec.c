// 功能：按路径与速率索引读取发射增益 TXAGC，保留不支持路径的返回分支。
// 名称：FUN_800549ec
// 地址：0x800549ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_800549ec(int param_1,uint param_2,byte param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x80202648,0x80201148);
  }
  if ((1 < param_2) || (0x13 < param_3)) {
    if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) == 0) {
      return 0xff;
    }
    FUN_8005064c(0x80202654,param_2);
    return 0xff;
  }
  iVar1 = FUN_80054254(param_1,param_3);
  if (param_4 == 0xb) {
    if (param_2 == 0) {
      uVar3 = 0x7f;
    }
    else {
      uVar3 = uRam802019e0;
    }
  }
  else {
    uVar2 = 0;
    if (param_4 != 0xc) goto LAB_80054aa0;
    if (param_2 == 0) {
      uVar3 = 0x7f00;
    }
    else {
      uVar3 = uRam802019e4;
    }
  }
  uVar2 = FUN_8004f0d0(0x4308,uVar3);
  uVar2 = uVar2 & 0xff;
LAB_80054aa0:
  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x8020266c,iVar1,uVar2);
  }
  uVar4 = 0;
  if (-1 < (int)(uVar2 + iVar1)) {
    uVar4 = uVar2 + iVar1 & 0xff;
  }
  if ((uRam802017f0 & *(uint *)(param_1 + 0x10)) != 0) {
    FUN_8005064c(0x8020267c,param_2,param_3,uVar4);
  }
  return uVar4;
}

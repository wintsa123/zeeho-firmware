// 功能：按六项选择器求出 0x1200 起、间隔 0x10 的寄存器偏移，组合请求字段并报告是否受理。
// 名称：FUN_80104e30
// 地址：0x80104e30
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034e30。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4
FUN_80104e30(undefined1 param_1,uint param_2,uint param_3,uint param_4,char param_5,char param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_80104dd8(param_1);
  if (iVar1 == 0) {
LAB_80034f6a:
    uVar3 = 0;
  }
  else {
    switch(param_1) {
    case 0:
      uVar2 = 0x1200;
      break;
    case 1:
      uVar2 = 0x1210;
      break;
    case 2:
      uVar2 = 0x1220;
      break;
    case 3:
      uVar2 = 0x1230;
      break;
    case 4:
      uVar2 = 0x1240;
      break;
    case 5:
      uVar2 = 0x1250;
      break;
    default:
      goto LAB_80034f6a;
    }
    uVar4 = uRam8003e454 & param_4 | uRam8003e458;
    if (param_6 == '\0') {
      uVar4 = uRam8003e460 & uVar4;
    }
    else {
      uVar4 = uRam8003e45c | uVar4;
    }
    if (param_5 == '\0') {
      uVar4 = uRam8003e464 & uVar4;
    }
    else {
      uVar4 = uRam8003e310 | uVar4;
    }
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      iVar1 = iRam8003e2e0;
    }
    else {
      iVar1 = iRam8003e2e4;
    }
    *(uint *)(uVar2 + iVar1) = uRam8003e468 & param_2;
    uVar5 = uVar2 + 4 & 0xff00;
    if ((uVar5 == 0x1000) || (uVar5 == 0)) {
      iVar1 = iRam8003e46c;
    }
    else {
      iVar1 = iRam8003e470;
    }
    *(uint *)(uVar2 + iVar1) = uRam8003e468 & param_3;
    uVar5 = uVar2 + 8 & 0xff00;
    if ((uVar5 == 0x1000) || (uVar5 == 0)) {
      iVar1 = iRam8003e474;
    }
    else {
      iVar1 = iRam8003e478;
    }
    *(uint *)(uVar2 + iVar1) = uVar4;
    uVar3 = 1;
  }
  return uVar3;
}

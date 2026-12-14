// 功能：按五项索引选用不同掩码，完成处理后调用 0x8010b508 并向 0x80102394 提交 1、0。
// 名称：FUN_801032f4
// 地址：0x801032f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800332f4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801032f4(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = *puRam8003e34c;
  (*pcRam80207278)(0xff,0xff,0x2d);
  iVar2 = (*pcRam802072c0)();
  if (iVar2 == 0) {
    (*pcRam80207278)(0xff,uVar1,0x2d);
    return;
  }
  switch(param_1) {
  case 0:
    uVar3 = 0;
    uVar4 = 8;
    break;
  case 1:
    uVar3 = 4;
    uVar4 = uRam8003e350;
    break;
  case 2:
    uVar3 = 4;
    uVar4 = uRam8003e354;
    break;
  case 3:
    uVar3 = 4;
    uVar4 = uRam8003e358;
    break;
  case 4:
    uVar3 = 4;
    uVar4 = uRam8003e35c;
    break;
  default:
    goto LAB_80033386;
  }
  FUN_8010845c(uVar3,uVar4);
LAB_80033386:
  FUN_8010b508();
  FUN_80102394(1,0);
  FUN_8010c7c0(0);
  return;
}

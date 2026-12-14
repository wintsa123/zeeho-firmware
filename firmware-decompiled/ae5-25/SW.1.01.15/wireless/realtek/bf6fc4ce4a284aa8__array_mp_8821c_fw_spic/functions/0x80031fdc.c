// 功能：功能未能确认。读取 0x80037300 的字，比较 a1 与 1，经 0x802074d0 回调。
// 名称：FUN_80031fdc
// 地址：0x80031fdc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101fdc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031fdc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = uRam80037300;
  if (param_2 == 1) {
    (*pcRam802074d0)(0x948,uRam80037300,2);
    (*pcRam802074d0)(0x94c,uVar2,2);
    uVar2 = 0;
  }
  else {
    if (param_2 == 2) {
      (*pcRam802074d0)(0x948,uRam80037300,2);
      (*pcRam802074d0)(0x94c,uVar2,1);
      uVar1 = uRam8003728c;
      (*pcRam802074d0)(0xc20,uRam8003728c,0);
      uVar2 = 1;
      goto LAB_801020c0;
    }
    (*pcRam802074d0)(0x948,uRam80037300,2);
    (*pcRam802074d0)(0x94c,uVar2,2);
    uVar2 = 1;
  }
  uVar1 = uRam8003728c;
  (*pcRam802074d0)(0xc20,uRam8003728c,uVar2);
  uVar2 = 0;
LAB_801020c0:
  (*pcRam802074d0)(0x8f0,uVar1,uVar2);
  return;
}

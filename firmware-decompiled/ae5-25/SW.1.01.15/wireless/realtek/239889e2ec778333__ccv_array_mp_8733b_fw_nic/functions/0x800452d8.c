// 功能：功能未能确认。读取 0x80201818 的字，比较 v0 与 1，调用 0x800452ac。
// 名称：FUN_800452d8
// 地址：0x800452d8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800452d8(undefined1 param_1,undefined2 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;

  if (*pcRam80201818 == '\0') {
    uVar2 = (*pcRam80200218)(param_1,1,0,0);
    FUN_800452ac(uVar2,param_2);
  }
  else {
    bVar1 = *pbRam802015cc;
    (*pcRam80200214)(0,0xff,0x36);
    iVar3 = (*pcRam8020057c)();
    if (iVar3 == 1) {
      uVar2 = (*pcRam80200218)(param_1,1,0,0);
      FUN_800452ac(uVar2,param_2);
    }
    (*pcRam80200214)(0,bVar1,0x37);
  }
  (*pcRam80200214)(0x90,*pbRam802015cc & 0x6f,0x38);
  (*pcRam8020022c)();
  return;
}

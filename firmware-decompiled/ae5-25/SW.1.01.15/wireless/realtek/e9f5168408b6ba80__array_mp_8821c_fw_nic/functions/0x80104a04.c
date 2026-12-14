// 功能：功能未能确认。读取 0x8003e3f8 的字，比较 v0 与 1，调用 0x801049d8。
// 名称：FUN_80104a04
// 地址：0x80104a04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034a04。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104a04(undefined1 param_1,undefined2 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;

  if (*pcRam8003e3f8 == '\0') {
    uVar2 = (*pcRam8020727c)(param_1,1,0,0);
    FUN_801049d8(uVar2,param_2);
  }
  else {
    bVar1 = *pbRam8003e34c;
    (*pcRam80207278)(0,0xff,0x36);
    iVar3 = (*pcRam802072c0)();
    if (iVar3 == 1) {
      uVar2 = (*pcRam8020727c)(param_1,1,0,0);
      FUN_801049d8(uVar2,param_2);
    }
    (*pcRam80207278)(0,bVar1,0x37);
  }
  (*pcRam80207278)(0x90,*pbRam8003e34c & 0x6f,0x38);
  (*pcRam8020729c)();
  return;
}

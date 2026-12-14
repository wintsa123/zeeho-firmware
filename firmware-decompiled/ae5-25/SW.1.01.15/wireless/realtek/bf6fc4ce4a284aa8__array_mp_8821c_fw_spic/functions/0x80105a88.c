// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010561c、FUN_8010593c，操作全局量 LAB_80035b4e，根据条件分支处理。
// 名称：FUN_80105a88
// 地址：0x80105a88
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035a88。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105a88(void)

{
  int iVar1;
  undefined4 uVar2;

  (*pcRam80207250)(0x802060c8,uRam802060c0 + 0x802060ce,4);
  if ((bRam802060cb & 0x80) == 0) {
    uRam802060c0 = uRam802060c0 + 4;
  }
  iVar1 = (*pcRam802072b4)(uRam802060c8,bRam802060c9 & 0xf,bRam802060c9 >> 4);
  if (iVar1 == 0) {
    (*pcRam802074f4)();
    uVar2 = 1;
  }
  else {
    if ((bRam802060cb & 0x7f) == 0) {
LAB_80035b4e:
      cRam802060bd = cRam802060bd + '\x01';
      sRam802060c2 = (ushort)bRam802060ca + sRam802060c2;
      if (cRam802060aa == cRam802060bd) {
        uVar2 = 0x80035c09;
      }
      else {
        uVar2 = 0x80035bed;
      }
      FUN_8010561c(uVar2,0,(uint)bRam802060ca * 100,1,0);
      return;
    }
    if ((bRam802060cb & 0x7f) == 1) {
      iVar1 = (*pcRam802075cc)(0);
      if (iVar1 != 0) {
        iVar1 = (*pcRam80207350)(uRam802060a5,0);
        if (iVar1 != 0) goto LAB_80035b4e;
        (*pcRam802074f4)();
      }
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
  }
  bRam802060bc = bRam802060bc & 0xfe;
  FUN_8010593c(uVar2,uRam802060ba);
  return;
}

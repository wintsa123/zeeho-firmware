// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80034908。
// 名称：FUN_80104908
// 地址：0x80104908
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034908。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104908(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  cRam802042f8 = cRam802042f8 + '\x01';
  if (*pbRam8003e3f8 >> 4 == 0) {
    uVar3 = (*pcRam8020727c)(uRam802044a8,1,8,0);
    (*pcRam8020742c)(param_1,uVar3,param_2);
  }
  else {
    uVar1 = *puRam8003e34c;
    (*pcRam80207278)(0,0xff,0x29);
    iVar2 = (*pcRam802072c0)();
    if (iVar2 == 1) {
      uVar3 = (*pcRam8020727c)(uRam802044a8,1,8,0);
      (*pcRam8020742c)(param_1,uVar3,param_2);
    }
    (*pcRam80207278)(0,uVar1,0x2a);
  }
  (*pcRam8020729c)();
  return;
}

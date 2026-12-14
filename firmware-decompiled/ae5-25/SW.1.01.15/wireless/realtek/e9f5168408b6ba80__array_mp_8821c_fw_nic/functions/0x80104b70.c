// 功能：功能未能确认。读取 0x8003e3f8 的字，比较 v0 与 1，调用 0x80104acc。
// 名称：FUN_80104b70
// 地址：0x80104b70
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034b70。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104b70(undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (*pbRam8003e3f8 >> 4 == 0) {
    FUN_80104acc(param_2,param_4);
    uVar3 = (*pcRam8020727c)(param_1,1,param_3,0);
    (*pcRam8020742c)(param_2,uVar3,param_4);
  }
  else {
    uVar1 = *puRam8003e34c;
    (*pcRam80207278)(0,0xff,0x26);
    iVar2 = (*pcRam802072c0)();
    if (iVar2 == 1) {
      uVar3 = (*pcRam8020727c)(param_1,1,param_3,0);
      (*pcRam8020742c)(param_2,uVar3,param_4);
    }
    (*pcRam80207278)(0,uVar1,0x27);
    FUN_80104acc(param_2,param_4);
  }
  (*pcRam8020729c)();
  return;
}

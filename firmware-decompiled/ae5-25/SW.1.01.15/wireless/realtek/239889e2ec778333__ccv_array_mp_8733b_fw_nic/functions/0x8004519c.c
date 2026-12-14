// 功能：功能未能确认。读取 0x80201818 的字，比较 v0 与 1，调用 0x80045110。
// 名称：FUN_8004519c
// 地址：0x8004519c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004519c(undefined1 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (*pbRam80201818 >> 4 == 0) {
    uVar3 = (*pcRam80200218)(uRam802051bf,1,8,0);
    (*pcRam8020059c)(param_1,uVar3,param_2);
    uVar4 = FUN_80045110(param_1);
    (*pcRam80200224)(uVar3,uVar4);
    (*pcRam80200228)(uVar3,param_2);
  }
  else {
    uVar1 = *puRam802015cc;
    (*pcRam80200214)(0,0xff,0x29);
    iVar2 = (*pcRam8020057c)();
    if (iVar2 == 1) {
      uVar3 = (*pcRam80200218)(uRam802051bf,1,8,0);
      (*pcRam8020059c)(param_1,uVar3,param_2);
      uVar4 = FUN_80045110(param_1);
      (*pcRam80200224)(uVar3,uVar4);
      (*pcRam80200228)(uVar3,param_2);
    }
    (*pcRam80200214)(0,uVar1,0x2a);
  }
  (*pcRam8020022c)();
  return;
}

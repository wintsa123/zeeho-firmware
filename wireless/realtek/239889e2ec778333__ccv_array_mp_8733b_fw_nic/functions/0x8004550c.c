// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80045448、FUN_80045110，根据条件分支处理。
// 名称：FUN_8004550c
// 地址：0x8004550c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004550c(undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (*pcRam80201818 == '\0') {
    FUN_80045448(param_2,param_4);
    uVar3 = (*pcRam80200218)(param_1,1,param_3,4);
    (*pcRam8020059c)(param_2,uVar3,param_4);
    uVar4 = FUN_80045110(param_2);
    (*pcRam80200224)(uVar3,uVar4);
    (*pcRam80200228)(uVar3,param_4);
  }
  else {
    uVar1 = *puRam802015cc;
    (*pcRam80200214)(0,0xff,0x26);
    iVar2 = (*pcRam8020057c)();
    if (iVar2 == 1) {
      uVar3 = (*pcRam80200218)(param_1,1,param_3,4);
      (*pcRam8020059c)(param_2,uVar3,param_4);
      uVar4 = FUN_80045110(param_2);
      (*pcRam80200224)(uVar3,uVar4);
      (*pcRam80200228)(uVar3,param_4);
    }
    (*pcRam80200214)(0,uVar1,0x27);
    FUN_80045448(param_2,param_4);
  }
  (*pcRam8020022c)();
  return;
}

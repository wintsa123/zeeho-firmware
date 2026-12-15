// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80045448、FUN_80045110，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_8005927c
// 地址：0x8005927c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8005927c(undefined2 *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = 0;
  if (param_2 < 0x7d1) {
    FUN_80045448(*(undefined1 *)(param_1 + 1),*(undefined1 *)(param_1 + 2));
    uVar2 = (*pcRam80200218)(*param_1,1,*(undefined1 *)((int)param_1 + 3),4);
    (*pcRam8020059c)(*(undefined1 *)(param_1 + 1),uVar2,*(undefined1 *)(param_1 + 2));
    iVar3 = FUN_80045110(*(undefined1 *)(param_1 + 1));
    iVar1 = (bRam80206bdc >> 1 & 0xf) * 0x34;
    if (iVar3 == 0) {
      *(int *)(iVar1 + -0x7fdf92f0) = *(int *)(iVar1 + -0x7fdf92f0) + 1;
    }
    else {
      *(int *)(iVar1 + -0x7fdf92d8) = *(int *)(iVar1 + -0x7fdf92d8) + 1;
    }
    (*pcRam80200224)(uVar2,iVar3);
    (*pcRam80200228)(uVar2,*(undefined1 *)(param_1 + 2));
    uVar2 = 1;
  }
  return uVar2;
}

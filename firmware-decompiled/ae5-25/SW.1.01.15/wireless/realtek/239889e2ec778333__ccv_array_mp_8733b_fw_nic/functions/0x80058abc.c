// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80017660、FUN_8004940c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80058abc
// 地址：0x80058abc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058abc(byte param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_68 [32];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  byte bStack_36;
  undefined1 uStack_35;
  byte bStack_34;
  uint uStack_18;

  uStack_18 = bRam80206bdc >> 1 & 0xf;
  iVar1 = uStack_18 * 0xc;
  if (((*(byte *)(iVar1 + -0x7fdf9418) & 0xf) == param_1) &&
     ((*(byte *)(iVar1 + -0x7fdf9415) >> 4 & 1) != 0)) {
    *(byte *)(iVar1 + -0x7fdf9415) = *(byte *)(iVar1 + -0x7fdf9415) & 0xef;
    iVar3 = (*pcRam80200584)(param_1,0);
    if (iVar3 == 0) {
      bVar2 = *(byte *)(iVar1 + -0x7fdf9419) >> 4;
      if (((bVar2 & 1) == 0) && (*(byte *)(iVar1 + -0x7fdf9415) >> 5 < 2)) {
        *(byte *)(iVar1 + -0x7fdf9415) = *(byte *)(iVar1 + -0x7fdf9415) | 0x10;
        func_0x80017660(&uStack_48,0,0x2c);
        bStack_36 = bVar2 & 1;
        uStack_38 = *(undefined2 *)(iVar1 + -0x7fdf9414);
        uStack_35 = 0xff;
        bStack_34 = *(byte *)(iVar1 + -0x7fdf9418) & 0xf;
        uStack_48 = 0x8005927d;
        uStack_44 = 0x8004ba99;
        for (uVar4 = 0; uVar4 < 0x1c; uVar4 = uVar4 + 1) {
          auStack_68[uVar4] = *(undefined1 *)((int)&uStack_38 + uVar4);
        }
        FUN_8004940c(0x8005927d,0x8004ba99,uStack_40,uStack_3c);
        *(char *)(uStack_18 * 0xc + -0x7fdf9415) = *(char *)(uStack_18 * 0xc + -0x7fdf9415) + ' ';
      }
      else {
        *(int *)(uStack_18 * 0x34 + -0x7fdf92dc) = *(int *)(uStack_18 * 0x34 + -0x7fdf92dc) + 1;
      }
    }
    else {
      *(int *)(uStack_18 * 0x34 + -0x7fdf92e0) = *(int *)(uStack_18 * 0x34 + -0x7fdf92e0) + 1;
    }
  }
  return;
}

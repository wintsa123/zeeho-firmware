// 功能：汇集误包率报告中的标识、速率和带宽字段，按状态组织回传记录。
// 名称：FUN_800506c8
// 地址：0x800506c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800506c8(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 auStack_30 [2];
  byte abStack_2e [12];
  undefined2 uStack_22;
  byte *pbStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  uStack_14 = param_1 & 0xff;
  pbVar3 = abStack_2e;
  do {
    *pbVar3 = 0;
    pbVar3 = pbVar3 + 1;
  } while (pbVar3 != (byte *)&uStack_22);
  uVar4 = 0;
  pbStack_20 = (byte *)0x80207b1c;
  uStack_18 = 0;
  do {
    if (uStack_14 <= uStack_18) {
LAB_800507e0:
      if (((uRam80207240 & 0x4000) != 0) && (4 < uRam80207244)) {
        FUN_8005064c(0x80201dac,abStack_2e[0],abStack_2e[1],abStack_2e[2],abStack_2e[3],
                     abStack_2e[4],abStack_2e[5],abStack_2e[6],abStack_2e[7],abStack_2e[8],
                     abStack_2e[9],abStack_2e[10],abStack_2e[0xb]);
      }
      auStack_30[0] = 0x2c;
      uStack_22 = (undefined2)uVar4;
      (*pcRam80200520)(auStack_30);
      return;
    }
    uStack_1c = (uint)*pbStack_20;
    if (uStack_1c == 0xff) {
      abStack_2e[uVar4] = 0xff;
      uVar4 = uVar4 + 1;
      goto LAB_800507e0;
    }
    iVar1 = uStack_1c * 0x30;
    abStack_2e[uVar4] = *pbStack_20;
    abStack_2e[uVar4 + 1] = (byte)*(undefined2 *)(iVar1 + -0x7fdf89d4);
    abStack_2e[uVar4 + 2] = *(byte *)(iVar1 + -0x7fdf89e6);
    bVar2 = *(byte *)(iVar1 + -0x7fdf89e1) >> 2 & 3;
    abStack_2e[uVar4 + 3] = bVar2;
    uVar4 = uVar4 + 4 & 0xff;
    if (((uRam80207240 & 0x4000) != 0) && (4 < uRam80207244)) {
      FUN_8005064c(0x80201d70,uStack_1c,*(undefined2 *)(iVar1 + -0x7fdf89d4),
                   *(undefined1 *)(iVar1 + -0x7fdf89e6),bVar2);
    }
    if (uStack_14 == 2) {
      abStack_2e[uVar4] = (byte)*(undefined2 *)(iVar1 + -0x7fdf89bc);
      abStack_2e[uVar4 + 1] = (byte)((ushort)*(undefined2 *)(iVar1 + -0x7fdf89bc) >> 8);
      *(undefined2 *)(iVar1 + -0x7fdf89bc) = 0;
      uVar4 = uVar4 + 2 & 0xff;
      if (((uRam80207240 & 0x4000) != 0) && (4 < uRam80207244)) {
        FUN_8005064c(0x80201d94,uStack_1c,0);
      }
    }
    uStack_18 = uStack_18 + 1 & 0xff;
    pbStack_20 = pbStack_20 + 1;
  } while( true );
}

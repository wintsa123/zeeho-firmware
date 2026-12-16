// 功能：按标识读取带宽、短保护间隔和 VHT 字段，配置速率自适应掩码与等级。
// 名称：FUN_80051038
// 地址：0x80051038
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051038(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;

  uVar12 = (uint)*param_1;
  iVar2 = uVar12 * 0x30;
  bVar3 = (param_1[1] >> 7) << 2;
  bVar1 = *(byte *)(iVar2 + -0x7fdf89dc);
  *(byte *)(iVar2 + -0x7fdf89dc) = bVar1 & 0xfb | bVar3;
  uVar9 = (param_1[1] & 0x60) >> 5;
  bVar7 = *(byte *)(iVar2 + -0x7fdf89e0);
  bVar4 = param_1[1] & 0x1f;
  *(byte *)(iVar2 + -0x7fdf89e0) = bVar7 & 0xe0 | bVar4;
  bVar5 = (param_1[2] >> 7) << 6;
  *(byte *)(iVar2 + -0x7fdf89e0) = bVar7 & 0xa0 | bVar4 | bVar5;
  *(byte *)(iVar2 + -0x7fdf89e0) =
       bVar7 & 0x80 | bVar4 | bVar5 | (byte)(((param_1[2] & 0x40) >> 6) << 5);
  *(byte *)(iVar2 + -0x7fdf89dc) = bVar1 & 0xf8 | bVar3 | (byte)((param_1[2] & 0x30) >> 4);
  iVar6 = iRam80201908;
  pbVar10 = param_1 + 3;
  uVar11 = (param_1[2] & 8) >> 3;
  *(byte *)(iVar2 + -0x7fdf89e1) = *(byte *)(iVar2 + -0x7fdf89e1) & 0xfc | param_1[2] & 3;
  pbVar8 = (byte *)(uVar12 * 8 + iRam80201918);
  do {
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    *pbVar8 = bVar1;
    pbVar8 = pbVar8 + 1;
  } while (pbVar8 != (byte *)(uVar12 * 8 + iVar6));
  if (uVar11 == 0) {
    *(byte *)(iVar2 + -0x7fdf89e1) =
         *(byte *)(iVar2 + -0x7fdf89e1) & 0xf3 | (*(byte *)(iVar2 + -0x7fdf89e1) & 3) << 2;
  }
  if ((uRam80207240 & 0x20) != 0) {
    FUN_8005064c(0x80201f58,uVar12,*(byte *)(iVar2 + -0x7fdf89e1) & 3,
                 *(byte *)(iVar2 + -0x7fdf89e1) >> 2 & 3,*(byte *)(iVar2 + -0x7fdf89dc) >> 2 & 1,
                 *(byte *)(iVar2 + -0x7fdf89dc) & 3);
  }
  if ((uRam80207240 & 0x20) != 0) {
    bVar1 = *(byte *)(iVar2 + -0x7fdf89e0);
    FUN_8005064c(0x80201f80,bVar1 >> 6 & 1,bVar1 >> 5 & 1,bVar1 & 0x1f,uVar9,uVar11);
  }
  if ((uRam80207240 & 0x20) != 0) {
    FUN_8005064c(0x80201fac,*(undefined4 *)(uVar12 * 8 + iRam80201918));
  }
  if (((cRam802071ed == '\x01') || (cRam802071f2 == '\x01')) &&
     (uRam8020191c < *(uint *)(uVar12 * 8 + iRam80201918))) {
    do {
      *puRam802014ac = 0;
      *puRam8020180c = uRam80201920;
    } while( true );
  }
  bVar1 = *(byte *)(iVar2 + -0x7fdf89e1) >> 2;
  bVar7 = bVar1 & 3;
  if (cRam802071ec == '\x05') {
    if ((bVar1 & 3) != 0) {
      do {
        *puRam802014ac = 0;
        *puRam8020180c = uRam80201924;
      } while( true );
    }
  }
  else if (cRam802071ec == '\x06') {
    if (1 < bVar7) {
      do {
        *puRam802014ac = 0;
        *puRam8020180c = uRam80201928;
      } while( true );
    }
  }
  else if ((cRam802071ec == '\a') && (bVar7 == 3)) {
    do {
      *puRam802014ac = 0;
      *puRam8020180c = uRam8020192c;
    } while( true );
  }
  if ((cRam802071ee == '\x02') && ((*(byte *)(iVar2 + -0x7fdf89dc) & 3) != 0)) {
    do {
      *puRam802014ac = 0;
      *puRam8020180c = uRam80201930;
    } while( true );
  }
  FUN_80052ac0(uVar12);
  if (uVar9 != 0) {
    FUN_80053c90(uVar12,9 << (4 - uVar9 & 0x1f) & 0xff,*(byte *)(iVar2 + -0x7fdf89e1) >> 2 & 3);
  }
  return;
}

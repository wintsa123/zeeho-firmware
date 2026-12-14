// 功能：按标识读取带宽、短保护间隔和 VHT 字段，配置速率自适应掩码与等级。
// 名称：FUN_80051018
// 地址：0x80051018
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051018(byte *param_1)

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
  bVar1 = *(byte *)(iVar2 + -0x7fdf89f4);
  *(byte *)(iVar2 + -0x7fdf89f4) = bVar1 & 0xfb | bVar3;
  uVar9 = (param_1[1] & 0x60) >> 5;
  bVar7 = *(byte *)(iVar2 + -0x7fdf89f8);
  bVar4 = param_1[1] & 0x1f;
  *(byte *)(iVar2 + -0x7fdf89f8) = bVar7 & 0xe0 | bVar4;
  bVar5 = (param_1[2] >> 7) << 6;
  *(byte *)(iVar2 + -0x7fdf89f8) = bVar7 & 0xa0 | bVar4 | bVar5;
  *(byte *)(iVar2 + -0x7fdf89f8) =
       bVar7 & 0x80 | bVar4 | bVar5 | (byte)(((param_1[2] & 0x40) >> 6) << 5);
  *(byte *)(iVar2 + -0x7fdf89f4) = bVar1 & 0xf8 | bVar3 | (byte)((param_1[2] & 0x30) >> 4);
  iVar6 = iRam80201900;
  pbVar10 = param_1 + 3;
  uVar11 = (param_1[2] & 8) >> 3;
  *(byte *)(iVar2 + -0x7fdf89f9) = *(byte *)(iVar2 + -0x7fdf89f9) & 0xfc | param_1[2] & 3;
  pbVar8 = (byte *)(uVar12 * 8 + iRam80201910);
  do {
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    *pbVar8 = bVar1;
    pbVar8 = pbVar8 + 1;
  } while (pbVar8 != (byte *)(uVar12 * 8 + iVar6));
  if (uVar11 == 0) {
    *(byte *)(iVar2 + -0x7fdf89f9) =
         *(byte *)(iVar2 + -0x7fdf89f9) & 0xf3 | (*(byte *)(iVar2 + -0x7fdf89f9) & 3) << 2;
  }
  if ((uRam80207228 & 0x20) != 0) {
    FUN_8005062c(0x80201f3c,uVar12,*(byte *)(iVar2 + -0x7fdf89f9) & 3,
                 *(byte *)(iVar2 + -0x7fdf89f9) >> 2 & 3,*(byte *)(iVar2 + -0x7fdf89f4) >> 2 & 1,
                 *(byte *)(iVar2 + -0x7fdf89f4) & 3);
  }
  if ((uRam80207228 & 0x20) != 0) {
    bVar1 = *(byte *)(iVar2 + -0x7fdf89f8);
    FUN_8005062c(0x80201f64,bVar1 >> 6 & 1,bVar1 >> 5 & 1,bVar1 & 0x1f,uVar9,uVar11);
  }
  if ((uRam80207228 & 0x20) != 0) {
    FUN_8005062c(0x80201f90,*(undefined4 *)(uVar12 * 8 + iRam80201910));
  }
  if (((cRam802071d5 == '\x01') || (cRam802071da == '\x01')) &&
     (uRam80201914 < *(uint *)(uVar12 * 8 + iRam80201910))) {
    do {
      *puRam802014a4 = 0;
      *puRam80201804 = uRam80201918;
    } while( true );
  }
  bVar1 = *(byte *)(iVar2 + -0x7fdf89f9) >> 2;
  bVar7 = bVar1 & 3;
  if (cRam802071d4 == '\x05') {
    if ((bVar1 & 3) != 0) {
      do {
        *puRam802014a4 = 0;
        *puRam80201804 = uRam8020191c;
      } while( true );
    }
  }
  else if (cRam802071d4 == '\x06') {
    if (1 < bVar7) {
      do {
        *puRam802014a4 = 0;
        *puRam80201804 = uRam80201920;
      } while( true );
    }
  }
  else if ((cRam802071d4 == '\a') && (bVar7 == 3)) {
    do {
      *puRam802014a4 = 0;
      *puRam80201804 = uRam80201924;
    } while( true );
  }
  if ((cRam802071d6 == '\x02') && ((*(byte *)(iVar2 + -0x7fdf89f4) & 3) != 0)) {
    do {
      *puRam802014a4 = 0;
      *puRam80201804 = uRam80201928;
    } while( true );
  }
  FUN_80052aa0(uVar12);
  if (uVar9 != 0) {
    FUN_80053c70(uVar12,9 << (4 - uVar9 & 0x1f) & 0xff,*(byte *)(iVar2 + -0x7fdf89f9) >> 2 & 3);
  }
  return;
}

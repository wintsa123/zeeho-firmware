// 功能：校验 BBT 描述符：检查选项、页偏移、位图长度等字段是否匹配芯片几何，调整 maxblocks 等参数。
// 名称：verify_bbt_descr
// 地址：0xc05b1768
// 组件：Linux
// 反编译器：Ghidra 12.2

void verify_bbt_descr(int param_1,uint *param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (param_2 == (uint *)0x0) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x298);
  uVar5 = param_2[0xd];
  uVar2 = *param_2;
  if ((uVar3 & 0x60000) == 0x40000) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b17f8);
    (*pcVar1)();
  }
  if ((uVar2 & 0xf) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b17fa);
    (*pcVar1)();
  }
  uVar6 = uVar5;
  if ((uVar2 & 0x100) != 0) {
    uVar6 = uVar5 + 1;
  }
  if ((uVar2 & 0x40000) != 0) {
    if ((uVar3 & 0x20000) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05b1800);
      (*pcVar1)();
    }
    if (-1 < (int)(uVar3 << 0xd)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05b1802);
      (*pcVar1)();
    }
    if (param_2[9] != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05b1804);
      (*pcVar1)();
    }
    if (((uVar2 & 0x100) != 0) && (uVar5 != param_2[10])) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05b17fe);
      (*pcVar1)();
    }
    if ((int)(uVar2 << 0x11) < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05b17fc);
      (*pcVar1)();
    }
  }
  uVar3 = *(uint *)(param_1 + 0x2a4);
  if ((int)(uVar2 << 0x18) < 0) {
    uVar5 = *(uint *)(param_1 + 0x2b0);
    uVar4 = *(uint *)(param_1 + 0x2b4);
  }
  else {
    uVar5 = *(uint *)(param_1 + 8);
    uVar4 = *(uint *)(param_1 + 0xc);
  }
  uVar5 = ((uVar5 >> (uVar3 & 0xff) | uVar4 << (0x20 - uVar3 & 0xff) |
           uVar4 >> (uVar3 - 0x20 & 0xff)) >> 3) * (uVar2 & 0xf);
  if ((uVar2 & 0x40000) != 0) {
    uVar5 = uVar5 + uVar6;
  }
  if ((uint)(1 << (uVar3 & 0xff)) < uVar5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05b17f4);
    (*pcVar1)();
  }
  return;
}

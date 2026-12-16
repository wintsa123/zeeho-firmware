// 功能：清洗 INQUIRY 返回字符串：把不可打印字符和 NUL 之后的字节替换为空格。
// 名称：scsi_sanitize_inquiry_string
// 地址：0xc059b720
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_sanitize_inquiry_string(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  byte *pbVar3;

  if (param_2 < 1) {
    return;
  }
  pbVar3 = (byte *)(param_1 + -1);
  bVar1 = false;
  do {
    pbVar3 = pbVar3 + 1;
    if (*pbVar3 == 0) {
      bVar1 = true;
    }
    bVar2 = true;
    if ((bVar1) || (bVar2 = bVar1, 0x5e < *pbVar3 - 0x20)) {
      *pbVar3 = 0x20;
      bVar1 = bVar2;
    }
  } while (pbVar3 != (byte *)(param_1 + param_2 + -1));
  return;
}

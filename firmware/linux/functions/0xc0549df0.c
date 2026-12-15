// 功能：按非对齐方式填充 fb 行缓冲：按移位量 param_6/param_7 对 src 像素做跨字节拼接（用 0xfff<<shift 掩码合并到 dst 相邻字节），逐行处理后按 param_2 步进 dst，并根据 param_8 判断行末是否额外写入高字节。
// 名称：fb_pad_unaligned_buffer
// 地址：0xc0549df0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_pad_unaligned_buffer
               (int param_1,int param_2,byte *param_3,int param_4,int param_5,uint param_6,
               uint param_7,uint param_8)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  if (param_5 != 0) {
    bVar1 = (byte)(0xfff << (param_6 & 0xff));
    param_5 = param_5 + -1;
    pbVar5 = (byte *)(param_1 + param_4);
    do {
      pbVar4 = param_3 + -1;
      pbVar2 = pbVar5 + -param_4;
      if (param_4 != 0) {
        do {
          pbVar4 = pbVar4 + 1;
          pbVar3 = pbVar2 + 1;
          *pbVar2 = (byte)((int)(uint)*pbVar4 >> (param_7 & 0xff)) | bVar1 & *pbVar2;
          *pbVar3 = *pbVar4 << (param_6 & 0xff);
          pbVar2 = pbVar3;
        } while (pbVar5 != pbVar3);
        param_3 = param_3 + param_4;
      }
      param_5 = param_5 + -1;
      *pbVar5 = (byte)((int)(uint)*param_3 >> (param_7 & 0xff)) | bVar1 & *pbVar5;
      if (param_6 < param_8) {
        pbVar5[1] = *param_3 << (param_6 & 0xff);
      }
      pbVar5 = pbVar5 + param_2;
      param_3 = param_3 + 1;
    } while (param_5 != -1);
  }
  return;
}

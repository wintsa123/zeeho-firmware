// 功能：为ping报文生成分片数据：通过csum_and_copy_from_iter从用户缓冲拷贝数据并计算校验和，填充skb片段。
// 名称：ping_getfrag
// 地址：0xc06821e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ping_getfrag(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  if (param_3 == 0) {
    if (-1 < param_4 + -8) {
      param_2 = param_2 + 8;
      iVar2 = *(int *)(param_1 + 8);
      iVar3 = param_4 + -8;
LAB_c06821f8:
      iVar2 = csum_and_copy_from_iter(param_2,iVar3,param_1 + 0x10,iVar2 + 8,param_4);
      if (iVar3 != iVar2) {
        return 0xfffffff2;
      }
      if (*(short *)(param_1 + 0xc) == 10) {
        *(undefined4 *)(param_6 + 0x6c) = *(undefined4 *)(param_1 + 0x10);
        *(byte *)(param_6 + 0x65) = *(byte *)(param_6 + 0x65) & 0xfc;
        *(undefined4 *)(param_1 + 0x10) = 0;
        return 0;
      }
      return 0;
    }
  }
  else if (7 < param_3) {
    iVar2 = *(int *)(param_1 + 8);
    iVar3 = param_4;
    goto LAB_c06821f8;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc068221c);
  (*pcVar1)();
}

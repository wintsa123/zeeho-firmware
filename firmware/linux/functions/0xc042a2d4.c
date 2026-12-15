// 功能：capability proc 参数的实际处理体：处理 CAP_* 能力位图读写，调用 proc_doulongvec_minmax 解析或输出无符号长整数向量，非法路径走 software_udf。
// 名称：proc_cap_handler.part.0
// 地址：0xc042a2d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_cap_handler_part_0
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_1[1] == 1) {
    uStack_4c = DAT_c0808a24;
    uStack_48 = DAT_c0808a28;
  }
  else {
    if (param_1[1] != 2) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc042a378);
      (*pcVar1)();
    }
    uStack_4c = DAT_c0808a2c;
    uStack_48 = DAT_c0808a30;
  }
  uStack_44 = *param_1;
  uStack_3c = param_1[2];
  uStack_38 = param_1[3];
  puStack_40 = &uStack_4c;
  uStack_34 = param_1[4];
  uStack_30 = param_1[5];
  uStack_2c = param_1[6];
  uStack_28 = param_1[7];
  uStack_24 = param_1[8];
  iVar2 = proc_doulongvec_minmax(&uStack_44,param_2,param_3,param_4,param_5);
  if (-1 < iVar2) {
    if (param_2 != 0) {
      if (param_1[1] == 1) {
        DAT_c0808a28 = uStack_48 & DAT_c0808a28;
        DAT_c0808a24 = uStack_4c & DAT_c0808a24;
      }
      else if (param_1[1] == 2) {
        DAT_c0808a30 = uStack_48 & DAT_c0808a30;
        DAT_c0808a2c = uStack_4c & DAT_c0808a2c;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

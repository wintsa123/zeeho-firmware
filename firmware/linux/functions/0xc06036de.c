// 功能：构造异步散列描述符并提交给 crypto_register_ahash。
// 名称：sp_register_ahash_alg
// 地址：0xc06036de
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06037bc) */
/* WARNING: Removing unreachable block (ram,0xc06039c0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int sp_register_ahash_alg(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *apiStack_64 [10];
  undefined4 uStack_3c;
  int **ppiStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;

  uStack_20 = 0x1c0;
  uStack_24 = 0x24000c0;
  uStack_28 = 0x1c0;
  uStack_2c = 0x24080c0;
  apiStack_64[0] = (int *)__kmalloc(0x1c0,0x24080c0);
  piStack_c = apiStack_64[0];
  if (apiStack_64[0] == (int *)0x0) {
    printk(&DAT_c077d5b8,"sp_register_ahash_alg",0x1fb);
    iStack_1c = -0xc;
  }
  else {
    ppiStack_38 = apiStack_64;
    *apiStack_64[0] = (int)apiStack_64[0];
    uStack_3c = 4;
    apiStack_64[0][1] = (int)apiStack_64[0];
    apiStack_64[0][2] = param_2[2];
    piStack_10 = apiStack_64[0] + 0x10;
    *piStack_10 = -0x3f9fcf99;
    apiStack_64[0][0x11] = -0x3f9fcd4f;
    apiStack_64[0][0x12] = -0x3f9fcd31;
    apiStack_64[0][0x13] = -0x3f9fcd17;
    apiStack_64[0][0x14] = -0x3f9fccf9;
    apiStack_64[0][0x15] = -0x3f9fccd1;
    apiStack_64[0][0x16] = -0x3f9fcbd7;
    if ((apiStack_64[0][2] == 4) || (apiStack_64[0][2] == 2)) {
      apiStack_64[0][0x17] = -0x3f9fcb57;
    }
    piStack_14 = apiStack_64[0] + 0x20;
    apiStack_64[0][0x21] = 0x168;
    *piStack_14 = param_2[4];
    piStack_18 = apiStack_64[0] + 0x30;
    piStack_34 = apiStack_64[0];
    piStack_30 = apiStack_64[0];
    snprintf((char *)(apiStack_64[0] + 0x3a),0x40,"%s",(char *)*param_2);
    snprintf((char *)(piStack_18 + 0x1a),0x40,"%s",(char *)param_2[1]);
    piStack_18[4] = 0xf;
    piStack_18[5] = param_2[5];
    piStack_18[6] = 0x60;
    piStack_18[8] = 300;
    piStack_18[0x2a] = (int)&DAT_c06dd788;
    piStack_18[0x34] = -0x3f9fcad1;
    piStack_18[0x35] = -0x3f9fc955;
    piStack_18[0x37] = 0;
    iStack_1c = crypto_register_ahash(piStack_10);
    if (iStack_1c == 0) {
      iVar1 = *param_1;
      *(int **)(iVar1 + 4) = piStack_c;
      *piStack_c = iVar1;
      piStack_c[1] = (int)param_1;
      *param_1 = (int)piStack_c;
    }
    else {
      printk(&DAT_c077da40,piStack_18 + 10,iStack_1c);
      kfree(piStack_c);
    }
  }
  return iStack_1c;
}

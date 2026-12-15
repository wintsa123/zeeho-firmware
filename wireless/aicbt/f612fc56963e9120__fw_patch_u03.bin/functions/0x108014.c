// 功能：处理 HCI 0x0409 接受连接请求，状态 4 时复制 0x3c 字节模板并提交角色切换回调，其他分支处理状态通知或拒绝响应。
// 名称：FUN_00108014
// 地址：0x108014
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00108014(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_54 [64];

  iVar2 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if (iVar1 == 4) {
    func_0x000d8dd8(auStack_54,&DAT_0010d540,0x3c);
    func_0x0009978c(param_3,0);
    (*_DAT_00161a10)(param_2,1,1,auStack_54);
  }
  else if (iVar1 == 9) {
    func_0x00081f58(0x606,param_2);
    func_0x000826d4(param_2,1);
    func_0x0009978c(param_3,0);
    if ((~*(byte *)(iVar2 + 0x178) & 3) != 0) {
      func_0x00082068(0x614,param_2,param_2);
    }
    *(undefined1 *)(param_1 + 6) = 0;
    uVar3 = param_2 >> 8 & 0xff;
    iVar1 = func_0x00090448(uVar3,iVar2 + 0x38);
    if (iVar1 == 0) {
      func_0x000841f0("msserr\n");
      *(undefined1 *)(iVar2 + 0x44) = 1;
      func_0x000a9a30(uVar3,0x33,*(undefined1 *)(iVar2 + 0x39));
    }
    else {
      func_0x000841f0(&DAT_0010d134);
      *(undefined1 *)(iVar2 + 700) = 1;
      *(undefined1 *)(iVar2 + 0x43) = 1;
      func_0x0009b4c4(param_2);
    }
    iVar1 = func_0x00090650();
    if (iVar1 != 0) {
      func_0x00082068(0x61d,param_2,param_2);
    }
    func_0x00082068(0x620,param_2,param_2);
  }
  else {
    func_0x0009978c(param_3,0xc);
  }
  return 0;
}

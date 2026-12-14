// 功能：处理 HCI 0x0409 接受连接请求，在状态 4 下复制 0x3c 字节模板并提交角色切换回调，失败路径回复 0xc。
// 名称：FUN_00106f0c
// 地址：0x106f0c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106f0c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_54 [64];

  iVar2 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082754(param_2);
  if (iVar1 == 4) {
    func_0x000d8af0(auStack_54,&DAT_0010b3c0,0x3c);
    func_0x00099748(param_3,0);
    (*_DAT_00161a10)(param_2,1,1,auStack_54);
  }
  else if (iVar1 == 9) {
    func_0x00081f08(0x606,param_2);
    func_0x00082694(param_2,1);
    func_0x00099748(param_3,0);
    if ((~*(byte *)(iVar2 + 0x178) & 3) != 0) {
      func_0x00082018(0x614,param_2,param_2);
    }
    *(undefined1 *)(param_1 + 6) = 0;
    iVar1 = func_0x00090404(param_2 >> 8 & 0xff,iVar2 + 0x38);
    if (iVar1 == 0) {
      func_0x000841b0("msserr\n");
      *(undefined1 *)(iVar2 + 0x44) = 1;
      func_0x000a975c(param_2 >> 8,0x33,*(undefined1 *)(iVar2 + 0x39));
    }
    else {
      func_0x000841b0(&DAT_0010b104);
      *(undefined1 *)(iVar2 + 700) = 1;
      *(undefined1 *)(iVar2 + 0x43) = 1;
      func_0x0009b3c4(param_2);
    }
    iVar1 = func_0x0009060c();
    if (iVar1 != 0) {
      func_0x00082018(0x61d,param_2,param_2);
    }
    func_0x00082018(0x620,param_2,param_2);
  }
  else {
    func_0x00099748(param_3,0xc);
  }
  return 0;
}

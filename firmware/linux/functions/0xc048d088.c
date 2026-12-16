// 功能：组装 cleancache 文件键：以 inode->i_ino 填入 key，若文件系统提供 get_key 回调则补齐 fs 相关键值并校验长度
// 名称：cleancache_get_key
// 地址：0xc048d088
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cleancache_get_key(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  bool bVar6;
  int iStack_c;

  iVar3 = *(int *)(param_1 + 0x1c);
  iStack_c = 6;
  *param_2 = *(undefined4 *)(param_1 + 0x24);
  puVar4 = *(undefined4 **)(iVar3 + 0x30);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  pcVar5 = (code *)*puVar4;
  if (pcVar5 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*pcVar5)(param_1,param_2,&iStack_c,0);
  bVar6 = iVar1 == 0xff;
  iVar3 = iVar1 + -0xff;
  if (!bVar6) {
    iVar3 = iVar1;
  }
  if ((bVar6 || iVar1 == 0) || iVar3 < 0 != (bVar6 && SBORROW4(iVar1,0xff))) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xffffffff;
    if (iStack_c < 7) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

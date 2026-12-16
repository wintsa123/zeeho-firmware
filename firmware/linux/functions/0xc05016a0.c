// 功能：KEYCTL_DESCRIBE 实现：查找密钥并按需获取 request_key_auth 授权，用 kasprintf 生成“类型;uid;gid;权限;描述”格式字符串，arm_copy_to_user 拷贝给用户并 kfree 临时缓冲。
// 名称：keyctl_describe_key
// 地址：0xc05016a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_describe_key(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  size_t sVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int iStack_28;
  undefined4 uStack_24;

  uVar1 = lookup_user_key(param_1,2,1);
  if (0xfffff000 < uVar1) {
    if (uVar1 != 0xfffffff3) {
      return uVar1;
    }
    uVar1 = key_get_instantiation_authkey(param_1);
    if (0xfffff000 < uVar1) {
      return 0xfffffff3;
    }
    key_put();
    uVar1 = lookup_user_key(param_1,2,0);
    if (0xfffff000 < uVar1) {
      return uVar1;
    }
  }
  uVar1 = uVar1 & 0xfffffffe;
  sVar2 = strlen(*(char **)(uVar1 + 0x4c));
  puVar5 = *(undefined4 **)(uVar1 + 0x30);
  iStack_28 = *(int *)(uVar1 + 0x34);
  bVar9 = puVar5 == (undefined4 *)0xffffffff;
  if (bVar9) {
    puVar5 = &DAT_c08088d8;
  }
  if (bVar9) {
    puVar5 = (undefined4 *)*puVar5;
  }
  uStack_24 = *(undefined4 *)(uVar1 + 0x38);
  if (iStack_28 == -1) {
    iStack_28 = 0xfffe;
  }
  __s = (char *)kasprintf(0x24000c0,"%s;%d;%d;%08x;",**(undefined4 **)(uVar1 + 0x48),puVar5);
  if (__s == (char *)0x0) {
    uVar7 = 0xfffffff4;
    goto LAB_c0501730;
  }
  sVar3 = strlen(__s);
  uVar8 = sVar2 + 1;
  uVar7 = sVar3 + uVar8;
  if (param_2 != 0 && uVar7 <= param_3) {
    uVar6 = *(uint *)(((uint)&iStack_28 & 0xffffe000) + 8);
    if (!CARRY4(param_2,sVar3) && param_2 + sVar3 <= uVar6) {
      uVar6 = 0;
    }
    sVar2 = sVar3;
    if (uVar6 == 0) {
      sVar2 = arm_copy_to_user(param_2,__s,sVar3);
    }
    if (sVar2 == 0) {
      param_2 = param_2 + sVar3;
      uVar6 = *(uint *)(((uint)&iStack_28 & 0xffffe000) + 8);
      if (!CARRY4(param_2,uVar8) && param_2 + uVar8 <= uVar6) {
        uVar6 = 0;
      }
      if ((uVar6 == 0) &&
         (iVar4 = arm_copy_to_user(param_2,*(undefined4 *)(uVar1 + 0x4c),uVar8), iVar4 == 0))
      goto LAB_c050172a;
    }
    uVar7 = 0xfffffff2;
  }
LAB_c050172a:
  kfree(__s);
LAB_c0501730:
  key_put(uVar1);
  return uVar7;
}

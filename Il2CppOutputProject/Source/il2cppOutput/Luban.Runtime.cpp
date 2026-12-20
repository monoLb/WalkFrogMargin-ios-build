#include "pch-cpp.hpp"





template <typename R, typename T1, typename T2, typename T3>
struct VirtualFuncInvoker3
{
	typedef R (*Func)(void*, T1, T2, T3, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, p1, p2, p3, invokeData.method);
	}
};

struct Dictionary_2_t87EDE08B2E48F793A22DE50D6B3CC2E7EBB2DB54;
struct Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515;
struct Func_4_t7AAB63173BD5193F0BDA308DCB0D4ADC2674D9C2;
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;
struct BeanBase_tE882EE5D0CEB6587A1AB19056B5EA531600AAD67;
struct ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4;
struct CodePageDataItem_t52460FA30AE37F4F26ACB81055E58002262F19F2;
struct DecoderFallback_t7324102215E4ED41EC065C02EB501CB0BC23CD90;
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
struct EncoderFallback_tD2C40CE114AA9D8E1F7196608B2D088548015293;
struct Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095;
struct Exception_t;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct MethodInfo_t;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B;
struct String_t;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;

IL2CPP_EXTERN_C RuntimeClass* ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Exception_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteralB4A94E440E57B3321B2097CEC9E046D28EE1C0CD;
IL2CPP_EXTERN_C String_t* _stringLiteralF3E84B722399601AD7E281754E917478AA9AD48D;
IL2CPP_EXTERN_C const RuntimeMethod* Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_RuntimeMethod_var;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct U3CModuleU3E_tBF86342D46D41ABDAAE090A2EA84ED114A4A2B46 
{
};
struct EmptyArray_1_t7187E746F328254739F076CFBCAABB28D4B4554C  : public RuntimeObject
{
};
struct BeanBase_tE882EE5D0CEB6587A1AB19056B5EA531600AAD67  : public RuntimeObject
{
};
struct ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4  : public RuntimeObject
{
	int32_t ___U3CReaderIndexU3Ek__BackingField;
	int32_t ___U3CWriterIndexU3Ek__BackingField;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___U3CBytesU3Ek__BackingField;
};
struct Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095  : public RuntimeObject
{
	int32_t ___m_codePage;
	CodePageDataItem_t52460FA30AE37F4F26ACB81055E58002262F19F2* ___dataItem;
	bool ___m_deserializedFromEverett;
	bool ___m_isReadOnly;
	EncoderFallback_tD2C40CE114AA9D8E1F7196608B2D088548015293* ___encoderFallback;
	DecoderFallback_t7324102215E4ED41EC065C02EB501CB0BC23CD90* ___decoderFallback;
};
struct String_t  : public RuntimeObject
{
	int32_t ____stringLength;
	Il2CppChar ____firstChar;
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	uint8_t ___m_value;
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C 
{
	float ___m_value;
};
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	uint32_t ___m_value;
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
struct Delegate_t  : public RuntimeObject
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	RuntimeObject* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	bool ___method_is_virtual;
};
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Exception_t  : public RuntimeObject
{
	String_t* ____className;
	String_t* ____message;
	RuntimeObject* ____data;
	Exception_t* ____innerException;
	String_t* ____helpURL;
	RuntimeObject* ____stackTrace;
	String_t* ____stackTraceString;
	String_t* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	RuntimeObject* ____dynamicMethods;
	int32_t ____HResult;
	String_t* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_pinvoke
{
	char* ____className;
	char* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_pinvoke* ____innerException;
	char* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	char* ____stackTraceString;
	char* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	char* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className;
	Il2CppChar* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_com* ____innerException;
	Il2CppChar* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	Il2CppChar* ____stackTraceString;
	Il2CppChar* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	Il2CppChar* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct MulticastDelegate_t  : public Delegate_t
{
	DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771* ___delegates;
};
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates;
};
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates;
};
struct SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B  : public Exception_t
{
};
struct Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515  : public MulticastDelegate_t
{
};
struct Func_4_t7AAB63173BD5193F0BDA308DCB0D4ADC2674D9C2  : public MulticastDelegate_t
{
};
struct EmptyArray_1_t7187E746F328254739F076CFBCAABB28D4B4554C_StaticFields
{
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___Value;
};
struct ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_StaticFields
{
	Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515* ___U3CStringCacheFinderU3Ek__BackingField;
};
struct Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095_StaticFields
{
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___defaultEncoding;
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___unicodeEncoding;
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___bigEndianUnicode;
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___utf7Encoding;
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___utf8Encoding;
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___utf32Encoding;
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___asciiEncoding;
	Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* ___latin1Encoding;
	Dictionary_2_t87EDE08B2E48F793A22DE50D6B3CC2E7EBB2DB54* ___encodings;
	RuntimeObject* ___s_InternalSyncObject;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct Exception_t_StaticFields
{
	RuntimeObject* ___s_EDILock;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint8_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint8_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint8_t value)
	{
		m_Items[index] = value;
	}
};
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248  : public RuntimeArray
{
	ALIGN_FIELD (8) String_t* m_Items[1];

	inline String_t* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline String_t** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, String_t* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline String_t* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline String_t** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, String_t* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};


IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_gshared_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* Func_4_Invoke_mEDA4DDC7AACEA584E35124A791DA2E7E5A497CDA_gshared_inline (Func_4_t7AAB63173BD5193F0BDA308DCB0D4ADC2674D9C2* __this, RuntimeObject* ___0_arg1, int32_t ___1_arg2, int32_t ___2_arg3, const RuntimeMethod* method) ;

IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Exception__ctor_m203319D1EA1274689B380A947B4ADC8445662B8F (Exception_t* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ByteBuf_set_Bytes_m15B138EB83EF2F96807CAC81DB6D7E555BF60F1E_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, int32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_get_Capacity_mA7970827C4C89E622BAE864D5FEA72E897B4EC32 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ByteBuf_set_WriterIndex_mCD06DD3613115DC1C29CDFCF5FD7D74ECC18AF1A_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, int32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_get_Remaining_m194221E067D0267682665BEAA7870D9DE3CBD3B1 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_BlockCopy_m2F7BC0C5BA97C500E3F87D5008718F797E02B358 (RuntimeArray* ___0_src, int32_t ___1_srcOffset, RuntimeArray* ___2_dst, int32_t ___3_dstOffset, int32_t ___4_count, const RuntimeMethod* method) ;
inline ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_inline (const RuntimeMethod* method)
{
	return ((  ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* (*) (const RuntimeMethod*))Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_gshared_inline)(method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SerializationException__ctor_mE7CB71876F77ED9C1885672F7A42FC0777E595AA (SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, int32_t ___0_size, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t ByteBuf_ReadUint_mB6D817443E5C4B2F856312DED5DE6D2FAC65A154 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_ReadSize_mC80B66286771522CA4607D836CEFA3E892709F35 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515* ByteBuf_get_StringCacheFinder_m22CC45C40528818B7E3D0DCF2571194F62D0ABF3_inline (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9 (const RuntimeMethod* method) ;
inline String_t* Func_4_Invoke_mE1E4642DBB6D7360E47BDC6E3A20B14FC4A4D9FD_inline (Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_arg1, int32_t ___1_arg2, int32_t ___2_arg3, const RuntimeMethod* method)
{
	return ((  String_t* (*) (Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515*, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, int32_t, int32_t, const RuntimeMethod*))Func_4_Invoke_mEDA4DDC7AACEA584E35124A791DA2E7E5A497CDA_gshared_inline)(__this, ___0_arg1, ___1_arg2, ___2_arg3, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Byte_ToString_m793A41EEEB7B422F6FE658E99D2F7683F59EE310 (uint8_t* __this, String_t* ___0_format, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Join_m557B6B554B87C1742FA0B128500073B421ED0BFD (String_t* ___0_separator, StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ByteBuf_Equals_m4A5BC1214137D2489BDB337381DF80A4600067DE (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* ___0_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_get_Size_mDA5CF3556246E032B867540E36A222B4D2B00109 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ByteBuf_CopyData_m68EED91EA687D59202D087FA314E31E033B2E61A (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ByteBuf__ctor_mBDE2CF132EC87D61A4100F7F98F4E59DB943B3AC (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_bytes, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BeanBase__ctor_mAA920112A0185B23CCF0A8A06CCDF346C019ECB4 (BeanBase_tE882EE5D0CEB6587A1AB19056B5EA531600AAD67* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SerializationException__ctor_mE7CB71876F77ED9C1885672F7A42FC0777E595AA (SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(Exception_t_il2cpp_TypeInfo_var);
		Exception__ctor_m203319D1EA1274689B380A947B4ADC8445662B8F(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ByteBuf__ctor_mBDE2CF132EC87D61A4100F7F98F4E59DB943B3AC (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_bytes, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_bytes;
		ByteBuf_set_Bytes_m15B138EB83EF2F96807CAC81DB6D7E555BF60F1E_inline(__this, L_0, NULL);
		ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline(__this, 0, NULL);
		int32_t L_1;
		L_1 = ByteBuf_get_Capacity_mA7970827C4C89E622BAE864D5FEA72E897B4EC32(__this, NULL);
		ByteBuf_set_WriterIndex_mCD06DD3613115DC1C29CDFCF5FD7D74ECC18AF1A_inline(__this, L_1, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___U3CReaderIndexU3Ek__BackingField;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, int32_t ___0_value, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_value;
		__this->___U3CReaderIndexU3Ek__BackingField = L_0;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___U3CWriterIndexU3Ek__BackingField;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ByteBuf_set_WriterIndex_mCD06DD3613115DC1C29CDFCF5FD7D74ECC18AF1A (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, int32_t ___0_value, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_value;
		__this->___U3CWriterIndexU3Ek__BackingField = L_0;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_get_Capacity_mA7970827C4C89E622BAE864D5FEA72E897B4EC32 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0;
		L_0 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		NullCheck(L_0);
		return ((int32_t)(((RuntimeArray*)L_0)->max_length));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_get_Size_mDA5CF3556246E032B867540E36A222B4D2B00109 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0;
		L_0 = ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384_inline(__this, NULL);
		int32_t L_1;
		L_1 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		return ((int32_t)il2cpp_codegen_subtract(L_0, L_1));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = __this->___U3CBytesU3Ek__BackingField;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ByteBuf_set_Bytes_m15B138EB83EF2F96807CAC81DB6D7E555BF60F1E (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_value, const RuntimeMethod* method) 
{
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_value;
		__this->___U3CBytesU3Ek__BackingField = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CBytesU3Ek__BackingField), (void*)L_0);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ByteBuf_CopyData_m68EED91EA687D59202D087FA314E31E033B2E61A (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* V_1 = NULL;
	{
		int32_t L_0;
		L_0 = ByteBuf_get_Remaining_m194221E067D0267682665BEAA7870D9DE3CBD3B1(__this, NULL);
		V_0 = L_0;
		int32_t L_1 = V_0;
		if ((((int32_t)L_1) <= ((int32_t)0)))
		{
			goto IL_0028;
		}
	}
	{
		int32_t L_2 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_3 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)L_2);
		V_1 = L_3;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_4;
		L_4 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_5;
		L_5 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_6 = V_1;
		int32_t L_7 = V_0;
		Buffer_BlockCopy_m2F7BC0C5BA97C500E3F87D5008718F797E02B358((RuntimeArray*)L_4, L_5, (RuntimeArray*)L_6, 0, L_7, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_8 = V_1;
		return L_8;
	}

IL_0028:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_9;
		L_9 = Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_inline(Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_RuntimeMethod_var);
		return L_9;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_get_Remaining_m194221E067D0267682665BEAA7870D9DE3CBD3B1 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0;
		L_0 = ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384_inline(__this, NULL);
		int32_t L_1;
		L_1 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		return ((int32_t)il2cpp_codegen_subtract(L_0, L_1));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, int32_t ___0_size, const RuntimeMethod* method) 
{
	{
		int32_t L_0;
		L_0 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		int32_t L_1 = ___0_size;
		int32_t L_2;
		L_2 = ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384_inline(__this, NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_0, L_1))) <= ((int32_t)L_2)))
		{
			goto IL_0016;
		}
	}
	{
		SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B* L_3 = (SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B_il2cpp_TypeInfo_var)));
		SerializationException__ctor_mE7CB71876F77ED9C1885672F7A42FC0777E595AA(L_3, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_RuntimeMethod_var)));
	}

IL_0016:
	{
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ByteBuf_ReadBool_mF68452DAAE124DE38C33604235CBA672DD0C36DD (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline(__this, 1, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0;
		L_0 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_1;
		L_1 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		V_0 = L_1;
		int32_t L_2 = V_0;
		ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline(__this, ((int32_t)il2cpp_codegen_add(L_2, 1)), NULL);
		int32_t L_3 = V_0;
		NullCheck(L_0);
		int32_t L_4 = L_3;
		uint8_t L_5 = (L_0)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		return (bool)((!(((uint32_t)L_5) <= ((uint32_t)0)))? 1 : 0);
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_ReadInt_mB7971F1C4B0FB148D8B142C233FA3064B774D295 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		uint32_t L_0;
		L_0 = ByteBuf_ReadUint_mB6D817443E5C4B2F856312DED5DE6D2FAC65A154(__this, NULL);
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t ByteBuf_ReadUint_mB6D817443E5C4B2F856312DED5DE6D2FAC65A154 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline(__this, 1, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0;
		L_0 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_1;
		L_1 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_0);
		int32_t L_2 = L_1;
		uint8_t L_3 = (L_0)->GetAt(static_cast<il2cpp_array_size_t>(L_2));
		V_0 = L_3;
		uint32_t L_4 = V_0;
		if ((!(((uint32_t)L_4) < ((uint32_t)((int32_t)128)))))
		{
			goto IL_002f;
		}
	}
	{
		int32_t L_5;
		L_5 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		V_1 = L_5;
		int32_t L_6 = V_1;
		ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline(__this, ((int32_t)il2cpp_codegen_add(L_6, 1)), NULL);
		uint32_t L_7 = V_0;
		return L_7;
	}

IL_002f:
	{
		uint32_t L_8 = V_0;
		if ((!(((uint32_t)L_8) < ((uint32_t)((int32_t)192)))))
		{
			goto IL_0063;
		}
	}
	{
		ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline(__this, 2, NULL);
		uint32_t L_9 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_10;
		L_10 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_11;
		L_11 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_10);
		int32_t L_12 = ((int32_t)il2cpp_codegen_add(L_11, 1));
		uint8_t L_13 = (L_10)->GetAt(static_cast<il2cpp_array_size_t>(L_12));
		int32_t L_14;
		L_14 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline(__this, ((int32_t)il2cpp_codegen_add(L_14, 2)), NULL);
		return ((int32_t)(((int32_t)(((int32_t)((int32_t)L_9&((int32_t)63)))<<8))|(int32_t)L_13));
	}

IL_0063:
	{
		uint32_t L_15 = V_0;
		if ((!(((uint32_t)L_15) < ((uint32_t)((int32_t)224)))))
		{
			goto IL_00aa;
		}
	}
	{
		ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline(__this, 3, NULL);
		uint32_t L_16 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_17;
		L_17 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_18;
		L_18 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_17);
		int32_t L_19 = ((int32_t)il2cpp_codegen_add(L_18, 1));
		uint8_t L_20 = (L_17)->GetAt(static_cast<il2cpp_array_size_t>(L_19));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_21;
		L_21 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_22;
		L_22 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_21);
		int32_t L_23 = ((int32_t)il2cpp_codegen_add(L_22, 2));
		uint8_t L_24 = (L_21)->GetAt(static_cast<il2cpp_array_size_t>(L_23));
		int32_t L_25;
		L_25 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline(__this, ((int32_t)il2cpp_codegen_add(L_25, 3)), NULL);
		return ((int32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_16&((int32_t)31)))<<((int32_t)16)))|((int32_t)((int32_t)L_20<<8))))|(int32_t)L_24));
	}

IL_00aa:
	{
		uint32_t L_26 = V_0;
		if ((!(((uint32_t)L_26) < ((uint32_t)((int32_t)240)))))
		{
			goto IL_0104;
		}
	}
	{
		ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline(__this, 4, NULL);
		uint32_t L_27 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_28;
		L_28 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_29;
		L_29 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_28);
		int32_t L_30 = ((int32_t)il2cpp_codegen_add(L_29, 1));
		uint8_t L_31 = (L_28)->GetAt(static_cast<il2cpp_array_size_t>(L_30));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_32;
		L_32 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_33;
		L_33 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_32);
		int32_t L_34 = ((int32_t)il2cpp_codegen_add(L_33, 2));
		uint8_t L_35 = (L_32)->GetAt(static_cast<il2cpp_array_size_t>(L_34));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_36;
		L_36 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_37;
		L_37 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_36);
		int32_t L_38 = ((int32_t)il2cpp_codegen_add(L_37, 3));
		uint8_t L_39 = (L_36)->GetAt(static_cast<il2cpp_array_size_t>(L_38));
		int32_t L_40;
		L_40 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline(__this, ((int32_t)il2cpp_codegen_add(L_40, 4)), NULL);
		return ((int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_27&((int32_t)15)))<<((int32_t)24)))|((int32_t)((int32_t)L_31<<((int32_t)16)))))|((int32_t)((int32_t)L_35<<8))))|(int32_t)L_39));
	}

IL_0104:
	{
		ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline(__this, 5, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_41;
		L_41 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_42;
		L_42 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_41);
		int32_t L_43 = ((int32_t)il2cpp_codegen_add(L_42, 1));
		uint8_t L_44 = (L_41)->GetAt(static_cast<il2cpp_array_size_t>(L_43));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_45;
		L_45 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_46;
		L_46 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_45);
		int32_t L_47 = ((int32_t)il2cpp_codegen_add(L_46, 2));
		uint8_t L_48 = (L_45)->GetAt(static_cast<il2cpp_array_size_t>(L_47));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_49;
		L_49 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_50;
		L_50 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_49);
		int32_t L_51 = ((int32_t)il2cpp_codegen_add(L_50, 3));
		uint8_t L_52 = (L_49)->GetAt(static_cast<il2cpp_array_size_t>(L_51));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_53;
		L_53 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_54;
		L_54 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_53);
		int32_t L_55 = ((int32_t)il2cpp_codegen_add(L_54, 4));
		uint8_t L_56 = (L_53)->GetAt(static_cast<il2cpp_array_size_t>(L_55));
		int32_t L_57;
		L_57 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline(__this, ((int32_t)il2cpp_codegen_add(L_57, 5)), NULL);
		return ((int32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_44<<((int32_t)24)))|((int32_t)((int32_t)L_48<<((int32_t)16)))))|((int32_t)((int32_t)L_52<<8))))|(int32_t)L_56));
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float ByteBuf_ReadFloat_mB8000D831A1423D2AFEBAC6A1D3812518ACECF09 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	float V_0 = 0.0f;
	uint8_t* V_1 = NULL;
	uint8_t* V_2 = NULL;
	{
		ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline(__this, 4, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0;
		L_0 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_1;
		L_1 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		NullCheck(L_0);
		V_2 = ((L_0)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_1)));
		uint8_t* L_2 = V_2;
		V_1 = (uint8_t*)((uintptr_t)L_2);
		uint8_t* L_3 = V_1;
		if (((int64_t)(((int64_t)(uint64_t)((uintptr_t)(intptr_t)L_3))%((int64_t)4))))
		{
			goto IL_0028;
		}
	}
	{
		uint8_t* L_4 = V_1;
		float L_5 = *((float*)L_4);
		V_0 = L_5;
		goto IL_0045;
	}

IL_0028:
	{
		uint8_t* L_6 = V_1;
		int32_t L_7 = (*(L_6));
		uint8_t* L_8 = V_1;
		int32_t L_9 = (*(((uint8_t*)il2cpp_codegen_add((intptr_t)L_8, 1))));
		uint8_t* L_10 = V_1;
		int32_t L_11 = (*(((uint8_t*)il2cpp_codegen_add((intptr_t)L_10, 2))));
		uint8_t* L_12 = V_1;
		int32_t L_13 = (*(((uint8_t*)il2cpp_codegen_add((intptr_t)L_12, 3))));
		*((int32_t*)((uintptr_t)(&V_0))) = (int32_t)((int32_t)(((int32_t)(((int32_t)(L_7|((int32_t)(L_9<<8))))|((int32_t)(L_11<<((int32_t)16)))))|((int32_t)(L_13<<((int32_t)24)))));
	}

IL_0045:
	{
		V_2 = (uint8_t*)((uintptr_t)0);
		int32_t L_14;
		L_14 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline(__this, ((int32_t)il2cpp_codegen_add(L_14, 4)), NULL);
		float L_15 = V_0;
		return L_15;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_ReadSize_mC80B66286771522CA4607D836CEFA3E892709F35 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		uint32_t L_0;
		L_0 = ByteBuf_ReadUint_mB6D817443E5C4B2F856312DED5DE6D2FAC65A154(__this, NULL);
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515* ByteBuf_get_StringCacheFinder_m22CC45C40528818B7E3D0DCF2571194F62D0ABF3 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515* L_0 = ((ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_StaticFields*)il2cpp_codegen_static_fields_for(ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_il2cpp_TypeInfo_var))->___U3CStringCacheFinderU3Ek__BackingField;
		return L_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* ByteBuf_ReadString_mD7DBE7EC503A7B55F2140E62105A2AD5D95BDCD0 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	String_t* V_1 = NULL;
	{
		int32_t L_0;
		L_0 = ByteBuf_ReadSize_mC80B66286771522CA4607D836CEFA3E892709F35(__this, NULL);
		V_0 = L_0;
		int32_t L_1 = V_0;
		if ((((int32_t)L_1) <= ((int32_t)0)))
		{
			goto IL_005b;
		}
	}
	{
		int32_t L_2 = V_0;
		ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline(__this, L_2, NULL);
		Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515* L_3;
		L_3 = ByteBuf_get_StringCacheFinder_m22CC45C40528818B7E3D0DCF2571194F62D0ABF3_inline(NULL);
		if (L_3)
		{
			goto IL_0033;
		}
	}
	{
		Encoding_t65CDEF28CF20A7B8C92E85A4E808920C2465F095* L_4;
		L_4 = Encoding_get_UTF8_m9FA98A53CE96FD6D02982625C5246DD36C1235C9(NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5;
		L_5 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_6;
		L_6 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		int32_t L_7 = V_0;
		NullCheck(L_4);
		String_t* L_8;
		L_8 = VirtualFuncInvoker3< String_t*, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*, int32_t, int32_t >::Invoke(34, L_4, L_5, L_6, L_7);
		V_1 = L_8;
		goto IL_004b;
	}

IL_0033:
	{
		Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515* L_9;
		L_9 = ByteBuf_get_StringCacheFinder_m22CC45C40528818B7E3D0DCF2571194F62D0ABF3_inline(NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_10;
		L_10 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_11;
		L_11 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		int32_t L_12 = V_0;
		NullCheck(L_9);
		String_t* L_13;
		L_13 = Func_4_Invoke_mE1E4642DBB6D7360E47BDC6E3A20B14FC4A4D9FD_inline(L_9, L_10, L_11, L_12, NULL);
		V_1 = L_13;
	}

IL_004b:
	{
		int32_t L_14;
		L_14 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		int32_t L_15 = V_0;
		ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline(__this, ((int32_t)il2cpp_codegen_add(L_14, L_15)), NULL);
		String_t* L_16 = V_1;
		return L_16;
	}

IL_005b:
	{
		String_t* L_17 = ((String_t_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_defaults.string_class))->___Empty;
		return L_17;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* ByteBuf_ToString_mB2609878F07B26C9A6DAEE8E9DD488C40D631255 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB4A94E440E57B3321B2097CEC9E046D28EE1C0CD);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralF3E84B722399601AD7E281754E917478AA9AD48D);
		s_Il2CppMethodInitialized = true;
	}
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* V_0 = NULL;
	int32_t V_1 = 0;
	{
		int32_t L_0;
		L_0 = ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384_inline(__this, NULL);
		int32_t L_1;
		L_1 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_2 = (StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248*)(StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248*)SZArrayNew(StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248_il2cpp_TypeInfo_var, (uint32_t)((int32_t)il2cpp_codegen_subtract(L_0, L_1)));
		V_0 = L_2;
		int32_t L_3;
		L_3 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		V_1 = L_3;
		goto IL_0040;
	}

IL_001c:
	{
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_4 = V_0;
		int32_t L_5 = V_1;
		int32_t L_6;
		L_6 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_7;
		L_7 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_8 = V_1;
		NullCheck(L_7);
		String_t* L_9;
		L_9 = Byte_ToString_m793A41EEEB7B422F6FE658E99D2F7683F59EE310(((L_7)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_8))), _stringLiteralB4A94E440E57B3321B2097CEC9E046D28EE1C0CD, NULL);
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_subtract(L_5, L_6))), (String_t*)L_9);
		int32_t L_10 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0040:
	{
		int32_t L_11 = V_1;
		int32_t L_12;
		L_12 = ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384_inline(__this, NULL);
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_001c;
		}
	}
	{
		StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* L_13 = V_0;
		String_t* L_14;
		L_14 = String_Join_m557B6B554B87C1742FA0B128500073B421ED0BFD(_stringLiteralF3E84B722399601AD7E281754E917478AA9AD48D, L_13, NULL);
		return L_14;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ByteBuf_Equals_m4203C6E0002F7BB8A01AB5C18D0905482675E826 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* V_0 = NULL;
	{
		RuntimeObject* L_0 = ___0_obj;
		V_0 = ((ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4*)IsInstSealed((RuntimeObject*)L_0, ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_il2cpp_TypeInfo_var));
		ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* L_1 = V_0;
		if (!L_1)
		{
			goto IL_0012;
		}
	}
	{
		ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* L_2 = V_0;
		bool L_3;
		L_3 = ByteBuf_Equals_m4A5BC1214137D2489BDB337381DF80A4600067DE(__this, L_2, NULL);
		return L_3;
	}

IL_0012:
	{
		return (bool)0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ByteBuf_Equals_m4A5BC1214137D2489BDB337381DF80A4600067DE (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* ___0_other, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* L_0 = ___0_other;
		if (L_0)
		{
			goto IL_0005;
		}
	}
	{
		return (bool)0;
	}

IL_0005:
	{
		int32_t L_1;
		L_1 = ByteBuf_get_Size_mDA5CF3556246E032B867540E36A222B4D2B00109(__this, NULL);
		ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* L_2 = ___0_other;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = ByteBuf_get_Size_mDA5CF3556246E032B867540E36A222B4D2B00109(L_2, NULL);
		if ((((int32_t)L_1) == ((int32_t)L_3)))
		{
			goto IL_0015;
		}
	}
	{
		return (bool)0;
	}

IL_0015:
	{
		V_0 = 0;
		int32_t L_4;
		L_4 = ByteBuf_get_Size_mDA5CF3556246E032B867540E36A222B4D2B00109(__this, NULL);
		V_1 = L_4;
		goto IL_0046;
	}

IL_0020:
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_5;
		L_5 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_6;
		L_6 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		int32_t L_7 = V_0;
		NullCheck(L_5);
		int32_t L_8 = ((int32_t)il2cpp_codegen_add(L_6, L_7));
		uint8_t L_9 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* L_10 = ___0_other;
		NullCheck(L_10);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_11;
		L_11 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(L_10, NULL);
		ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* L_12 = ___0_other;
		NullCheck(L_12);
		int32_t L_13;
		L_13 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(L_12, NULL);
		int32_t L_14 = V_0;
		NullCheck(L_11);
		int32_t L_15 = ((int32_t)il2cpp_codegen_add(L_13, L_14));
		uint8_t L_16 = (L_11)->GetAt(static_cast<il2cpp_array_size_t>(L_15));
		if ((((int32_t)L_9) == ((int32_t)L_16)))
		{
			goto IL_0042;
		}
	}
	{
		return (bool)0;
	}

IL_0042:
	{
		int32_t L_17 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_17, 1));
	}

IL_0046:
	{
		int32_t L_18 = V_0;
		int32_t L_19 = V_1;
		if ((((int32_t)L_18) < ((int32_t)L_19)))
		{
			goto IL_0020;
		}
	}
	{
		return (bool)1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* ByteBuf_Clone_mDF776C5A8B3D7E743FCA254454053CB85B57F692 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0;
		L_0 = ByteBuf_CopyData_m68EED91EA687D59202D087FA314E31E033B2E61A(__this, NULL);
		ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* L_1 = (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4*)il2cpp_codegen_object_new(ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_il2cpp_TypeInfo_var);
		ByteBuf__ctor_mBDE2CF132EC87D61A4100F7F98F4E59DB943B3AC(L_1, L_0, NULL);
		return L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t ByteBuf_GetHashCode_m75C542EE55450F72C397AB91C0ADB7F0E3C69F05 (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		V_0 = ((int32_t)17);
		int32_t L_0;
		L_0 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		V_1 = L_0;
		goto IL_001e;
	}

IL_000c:
	{
		int32_t L_1 = V_0;
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_2;
		L_2 = ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline(__this, NULL);
		int32_t L_3 = V_1;
		NullCheck(L_2);
		int32_t L_4 = L_3;
		uint8_t L_5 = (L_2)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		V_0 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_multiply(L_1, ((int32_t)23))), (int32_t)L_5));
		int32_t L_6 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_6, 1));
	}

IL_001e:
	{
		int32_t L_7 = V_1;
		int32_t L_8;
		L_8 = ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384_inline(__this, NULL);
		if ((((int32_t)L_7) < ((int32_t)L_8)))
		{
			goto IL_000c;
		}
	}
	{
		int32_t L_9 = V_0;
		return L_9;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ByteBuf_set_Bytes_m15B138EB83EF2F96807CAC81DB6D7E555BF60F1E_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___0_value, const RuntimeMethod* method) 
{
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ___0_value;
		__this->___U3CBytesU3Ek__BackingField = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CBytesU3Ek__BackingField), (void*)L_0);
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ByteBuf_set_ReaderIndex_m49AC42960E45D480C5CD65C290B28535DB290121_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, int32_t ___0_value, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_value;
		__this->___U3CReaderIndexU3Ek__BackingField = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ByteBuf_set_WriterIndex_mCD06DD3613115DC1C29CDFCF5FD7D74ECC18AF1A_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, int32_t ___0_value, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_value;
		__this->___U3CWriterIndexU3Ek__BackingField = L_0;
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ByteBuf_get_Bytes_mD975F537CC2A76AC5D80EAC22D98FF0F757FABE5_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = __this->___U3CBytesU3Ek__BackingField;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___U3CWriterIndexU3Ek__BackingField;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->___U3CReaderIndexU3Ek__BackingField;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_inline (ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4* __this, int32_t ___0_size, const RuntimeMethod* method) 
{
	{
		int32_t L_0;
		L_0 = ByteBuf_get_ReaderIndex_m370E8B6C9F3175A1322D02008FCB1E285892EF1E_inline(__this, NULL);
		int32_t L_1 = ___0_size;
		int32_t L_2;
		L_2 = ByteBuf_get_WriterIndex_m3D2597337189BE996EAF99B2134E6686E22AC384_inline(__this, NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_0, L_1))) <= ((int32_t)L_2)))
		{
			goto IL_0016;
		}
	}
	{
		SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B* L_3 = (SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&SerializationException_t9BAC85A4408413811FD4394F0919F478DC33294B_il2cpp_TypeInfo_var)));
		SerializationException__ctor_mE7CB71876F77ED9C1885672F7A42FC0777E595AA(L_3, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_3, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ByteBuf_EnsureRead_m3429589F61DF021FB4D4CBC097DD908224C7CF92_RuntimeMethod_var)));
	}

IL_0016:
	{
		return;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515* ByteBuf_get_StringCacheFinder_m22CC45C40528818B7E3D0DCF2571194F62D0ABF3_inline (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		Func_4_t01433ECAECDF6C5C1EA04D0F258B11DB703B9515* L_0 = ((ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_StaticFields*)il2cpp_codegen_static_fields_for(ByteBuf_tD7BD66142BBC909B8614903BAC52E7B5B8E42EE4_il2cpp_TypeInfo_var))->___U3CStringCacheFinderU3Ek__BackingField;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* Array_Empty_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6080CA526758F4FA182A066B2780D1761CD36ED5_gshared_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	{
		il2cpp_codegen_runtime_class_init_inline(il2cpp_rgctx_data(method->rgctx_data, 2));
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = ((EmptyArray_1_t7187E746F328254739F076CFBCAABB28D4B4554C_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 2)))->___Value;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* Func_4_Invoke_mEDA4DDC7AACEA584E35124A791DA2E7E5A497CDA_gshared_inline (Func_4_t7AAB63173BD5193F0BDA308DCB0D4ADC2674D9C2* __this, RuntimeObject* ___0_arg1, int32_t ___1_arg2, int32_t ___2_arg3, const RuntimeMethod* method) 
{
	typedef RuntimeObject* (*FunctionPointerType) (RuntimeObject*, RuntimeObject*, int32_t, int32_t, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, ___0_arg1, ___1_arg2, ___2_arg3, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
